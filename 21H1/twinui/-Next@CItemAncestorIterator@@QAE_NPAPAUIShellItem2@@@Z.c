/*
 * XREFs of ?Next@CItemAncestorIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x10337809
 * Callers:
 *     ??R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ @ 0x10145EA7 (--R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

char __thiscall CItemAncestorIterator::Next(CItemAncestorIterator *this, struct IShellItem2 **ppvItem)
{
  char v3; // cl
  unsigned __int16 *v4; // edx
  int v5; // eax
  __int16 *v6; // esi
  __int16 v7; // di
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned __int16 *, _DWORD, GUID *, int *); // ecx
  int v9; // eax
  __int16 *v10; // edi
  __int16 v11; // si
  HRESULT v12; // eax
  char v14; // [esp+4h] [ebp-8h]
  int v15; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  v14 = 0;
  *ppvItem = 0;
  if ( *(int *)this >= 0 )
  {
    v4 = (unsigned __int16 *)*((_DWORD *)this + 2);
    if ( !v4 )
    {
      *((_DWORD *)this + 2) = *((_DWORD *)this + 1);
LABEL_10:
      v10 = (__int16 *)(*((_DWORD *)this + 2) + **((unsigned __int16 **)this + 2));
      v11 = *v10;
      *v10 = 0;
      v12 = SHCreateItemWithParent(
              0,
              *((IShellFolder **)this + 3),
              *((LPCITEMIDLIST *)this + 2),
              &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)ppvItem);
      *(_DWORD *)this = v12;
      *v10 = v11;
      return v12 >= 0;
    }
    v5 = *v4;
    if ( (_WORD)v5 )
    {
      v6 = (__int16 *)((char *)v4 + v5);
      *((_DWORD *)this + 2) = (char *)v4 + v5;
      if ( (unsigned __int16 *)((char *)v4 + v5) )
      {
        v7 = *v6;
        if ( *v6 )
        {
          *v6 = 0;
          v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, _DWORD, GUID *, int *))(**((_DWORD **)this + 3)
                                                                                               + 20);
          v9 = v8(v8, *((_DWORD *)this + 3), v4, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v15);
          *(_DWORD *)this = v9;
          if ( v9 >= 0 )
          {
            Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 3, v15);
            v14 = 1;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
          }
          v3 = v14;
          **((_WORD **)this + 2) = v7;
          if ( v14 )
            goto LABEL_10;
        }
      }
    }
  }
  return v3;
}

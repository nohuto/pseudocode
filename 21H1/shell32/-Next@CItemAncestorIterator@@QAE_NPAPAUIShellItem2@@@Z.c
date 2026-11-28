/*
 * XREFs of ?Next@CItemAncestorIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x69AB06AA
 * Callers:
 *     ??R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ @ 0x6999045D (--R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 */

char __thiscall CItemAncestorIterator::Next(CItemAncestorIterator *this, struct IShellItem2 **a2)
{
  char v3; // cl
  unsigned __int16 *v4; // edx
  int v5; // eax
  __int16 *v6; // esi
  __int16 v7; // di
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned __int16 *, _DWORD, GUID *, void **); // ecx
  int v9; // eax
  __int16 *v10; // edi
  __int16 v11; // si
  HRESULT v12; // eax
  char v14; // [esp+8h] [ebp-Ch]
  void *v15; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  *a2 = 0;
  v14 = 0;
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
              (void **)a2);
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
          v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, _DWORD, GUID *, void **))(**((_DWORD **)this + 3)
                                                                                                 + 20);
          v9 = v8(v8, *((_DWORD *)this + 3), v4, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v15);
          *(_DWORD *)this = v9;
          if ( v9 >= 0 )
          {
            Microsoft::WRL::ComPtr<IContextMenu>::operator=((int *)this + 3, v15);
            v14 = 1;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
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

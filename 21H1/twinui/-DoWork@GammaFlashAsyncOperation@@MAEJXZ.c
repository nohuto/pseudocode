/*
 * XREFs of ?DoWork@GammaFlashAsyncOperation@@MAEJXZ @ 0x1026D370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x10273F51 (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 */

HRESULT __thiscall GammaFlashAsyncOperation::DoWork(GammaFlashAsyncOperation *this)
{
  GammaFlashAsyncOperation *v1; // ebx
  HRESULT v2; // esi
  int v3; // edx
  void *v4; // edi
  void *v5; // eax
  int v6; // ebx
  int v7; // edi
  void *v8; // eax
  void *v9; // ecx
  void *v10; // edi
  int v11; // edi
  const char *v13; // [esp+0h] [ebp-38h]
  const char *v14; // [esp+4h] [ebp-34h]
  int v15; // [esp+8h] [ebp-30h]
  void *v16; // [esp+10h] [ebp-28h]
  int v18; // [esp+18h] [ebp-20h]
  void *ppFactory; // [esp+1Ch] [ebp-1Ch] BYREF
  int v20; // [esp+20h] [ebp-18h] BYREF
  _DWORD **v21; // [esp+24h] [ebp-14h] BYREF
  int v22[3]; // [esp+28h] [ebp-10h] BYREF
  int v23; // [esp+34h] [ebp-4h]
  void *retaddr; // [esp+3Ch] [ebp+4h]

  v1 = this;
  ppFactory = 0;
  v23 = 2;
  v22[0] = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppFactory);
  v2 = CreateDXGIFactory(&_GUID_7b7166ec_21c7_44ae_b21a_c9ae321ae369, &ppFactory);
  if ( v2 >= 0 )
  {
    v18 = 0;
    while ( !v22[0] )
    {
      v4 = ppFactory;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v4 + 28))(
                     *(_DWORD *)(*(_DWORD *)v4 + 28),
                     v4,
                     v18,
                     &v20);
      v16 = v5;
      if ( (int)v5 >= 0 )
      {
        v21 = 0;
        LOBYTE(v23) = 3;
        v6 = 0;
        do
        {
          v7 = v20;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
          v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD ***))(*(_DWORD *)v7 + 28))(
                         *(_DWORD *)(*(_DWORD *)v7 + 28),
                         v7,
                         v6,
                         &v21);
          v9 = retaddr;
          v10 = v8;
          if ( (int)v8 >= 0 )
          {
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v22);
            v8 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v21)(
                           **v21,
                           v21,
                           &_GUID_a6d2316f_af6f_49f0_a8a8_a0c474f10236,
                           v22);
            v9 = retaddr;
            if ( (int)v8 >= 0 )
              break;
          }
          wil::details::in1diag3::_Log_Hr(
            v9,
            (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v8,
            (unsigned int)v13,
            v14,
            v15);
          ++v6;
        }
        while ( v10 != (void *)-2005270526 );
        LOBYTE(v23) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
        v1 = this;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v5,
          (unsigned int)v13,
          v14,
          v15);
      }
      ++v18;
      if ( v16 == (void *)-2005270526 )
      {
        if ( !v22[0] )
        {
          v2 = -2147467259;
          wil::details::in1diag3::Return_HrMsg(
            (wil::details::in1diag3 *)retaddr,
            (void *)0xC26,
            (unsigned int)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)0x80004005,
            (int)"Failed to obtain DXGIOutputPartner for gamma flash",
            v13);
          goto LABEL_21;
        }
        break;
      }
    }
    v11 = 0;
    if ( *((_DWORD *)v1 + 35) )
    {
      while ( !_InterlockedOr8((volatile signed __int8 *)v1 + 144, 0) )
      {
        v2 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v22[0] + 12))(
               *(_DWORD *)(*(_DWORD *)v22[0] + 12),
               v22[0],
               (int)v1 + 124,
               dword_1008322C);
        if ( v2 < 0 )
        {
          v3 = 3116;
          goto LABEL_24;
        }
        Sleep(*((_DWORD *)v1 + 34));
        v2 = (*(int (__thiscall **)(_DWORD, int, int *, int *))(*(_DWORD *)v22[0] + 12))(
               *(_DWORD *)(*(_DWORD *)v22[0] + 12),
               v22[0],
               dword_100831D0,
               dword_1008322C);
        if ( v2 < 0 )
        {
          v3 = 3118;
          goto LABEL_24;
        }
        Sleep(*((_DWORD *)v1 + 34));
        if ( (unsigned int)++v11 >= *((_DWORD *)v1 + 35) )
          break;
      }
    }
    v2 = 0;
  }
  else
  {
    v3 = 3087;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      v3,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)v2,
      (unsigned int)v13,
      v14,
      v15);
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v22);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppFactory);
  return v2;
}

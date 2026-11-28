/*
 * XREFs of ?IsVerbRegistered@@YG_NPAUIQueryAssociations@@PBG@Z @ 0x69D023DF
 * Callers:
 *     ?IsVerbRegistered@@YG_NPAUIShellItem@@PBG@Z @ 0x69D02461 (-IsVerbRegistered@@YG_NPAUIShellItem@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

bool __fastcall IsVerbRegistered(_DWORD **a1, int a2)
{
  bool v3; // bl
  void *v4; // edi
  int v7; // [esp+10h] [ebp-8h] BYREF
  void *v8; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  v8 = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v8);
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v8) >= 0 )
  {
    v4 = v8;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v7);
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, int, GUID *, int *))(*(_DWORD *)v4 + 32))(
           *(_DWORD *)(*(_DWORD *)v4 + 32),
           v4,
           35651598,
           a2,
           &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           &v7) >= 0;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v8);
  return v3;
}

/*
 * XREFs of ?FetchAllSessions@AppList@GamingAudio@@AAEXXZ @ 0x10278D30
 * Callers:
 *     _lambda_cc9727e7020572112e021839dee94128_::operator() @ 0x1013E533 (_lambda_cc9727e7020572112e021839dee94128_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetEndpointSessions@AppList@GamingAudio@@AAEXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z @ 0x10278E3C (-GetEndpointSessions@AppList@GamingAudio@@AAEXV-$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z.c)
 */

void __thiscall GamingAudio::AppList::FetchAllSessions(GamingAudio::AppList *this)
{
  unsigned int v1; // ebx
  int v2; // edi
  void *v3; // eax
  int v4; // edi
  void *v5; // eax
  int v6; // [esp-4h] [ebp-34h]
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  unsigned int v10; // [esp+18h] [ebp-18h] BYREF
  int v11; // [esp+1Ch] [ebp-14h] BYREF
  int v12[3]; // [esp+20h] [ebp-10h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]
  void *retaddr; // [esp+34h] [ebp+4h]

  v1 = 0;
  v11 = 0;
  v13 = 0;
  v2 = *((_DWORD *)this + 20);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001, int, int *))(*(_DWORD *)v2 + 12))(
                 *(_DWORD *)(*(_DWORD *)v2 + 12),
                 v2,
                 GamingAudio::c_dataFlow,
                 1,
                 &v11);
  if ( (int)v3 < 0
    || (v10 = 0,
        v3 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v11 + 12))(
                       *(_DWORD *)(*(_DWORD *)v11 + 12),
                       v11,
                       &v10),
        (int)v3 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      v3,
      v7,
      v8,
      v9);
  }
  else if ( v10 )
  {
    do
    {
      v12[0] = 0;
      LOBYTE(v13) = 1;
      v4 = v11;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v4 + 16))(
                     *(_DWORD *)(*(_DWORD *)v4 + 16),
                     v4,
                     v1,
                     v12);
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          v5,
          v7,
          v8,
          v9);
      v6 = v12[0];
      if ( v12[0] )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12[0] + 4))(*(_DWORD *)(*(_DWORD *)v12[0] + 4), v12[0]);
      GamingAudio::AppList::GetEndpointSessions(v6);
      LOBYTE(v13) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
      ++v1;
    }
    while ( v1 < v10 );
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
}

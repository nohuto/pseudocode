/*
 * XREFs of ?Invoke@CAddRemoveProgramsCommand@@UAGJXZ @ 0x69BD2B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CAddRemoveProgramsCommand::Invoke(CAddRemoveProgramsCommand *this)
{
  HRESULT Instance; // esi
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Instance = CoCreateInstance(
               &_GUID_06622d85_6856_4460_8de1_a81921b41c4b,
               0,
               0x17u,
               &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               ppv);
  if ( Instance >= 0 )
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)ppv[0] + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                 ppv[0],
                 L"Microsoft.ProgramsAndFeatures",
                 0,
                 0);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}

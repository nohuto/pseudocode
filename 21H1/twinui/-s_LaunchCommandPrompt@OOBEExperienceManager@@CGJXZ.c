/*
 * XREFs of ?s_LaunchCommandPrompt@OOBEExperienceManager@@CGJXZ @ 0x102FE857
 * Callers:
 *     _lambda_445aac687b0672c412d02dfec8e2922e_::operator() @ 0x1014562E (_lambda_445aac687b0672c412d02dfec8e2922e_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?CloudExperienceHostCreateAdminElevatedObject@@YGJABU_GUID@@0PAPAX@Z @ 0x102FE3F7 (-CloudExperienceHostCreateAdminElevatedObject@@YGJABU_GUID@@0PAPAX@Z.c)
 */

void *__stdcall OOBEExperienceManager::s_LaunchCommandPrompt()
{
  void *v0; // esi
  int v1; // edx
  const struct _GUID *v3; // [esp+0h] [ebp-20h]
  unsigned int v4; // [esp+0h] [ebp-20h]
  void **v5; // [esp+4h] [ebp-1Ch]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  struct _GUID v8; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  *(_DWORD *)&v8.Data4[4] = 0;
  v8.Data1 = 0;
  v0 = CloudExperienceHostCreateAdminElevatedObject(&v8, v3, v5);
  if ( (int)v0 >= 0 )
  {
    v0 = (void *)(*(int (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v8.Data1 + 40))(
                   *(_DWORD *)(*(_DWORD *)v8.Data1 + 40),
                   v8.Data1);
    if ( (int)v0 >= 0 )
    {
      v0 = 0;
      goto LABEL_7;
    }
    v1 = 239;
  }
  else
  {
    v1 = 238;
  }
  wil::details::in1diag3::Return_Hr(
    v1,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    v0,
    v4,
    v6,
    v7);
LABEL_7:
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v8);
  return v0;
}

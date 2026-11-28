/*
 * XREFs of _ConnectToTaskScheduler@4 @ 0x10408711
 * Callers:
 *     ?RunTaskSchedulerTask@@YGJPBG@Z @ 0x10407D73 (-RunTaskSchedulerTask@@YGJPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 */

HRESULT __thiscall ConnectToTaskScheduler(LPVOID *this)
{
  HRESULT v1; // eax
  HRESULT v2; // esi
  int v3; // eax
  LPVOID v4; // eax
  int v6; // [esp-Ch] [ebp-34h]
  void *v7; // [esp-4h] [ebp-2Ch]
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  VARIANTARG pvarg; // [esp+10h] [ebp-18h] BYREF
  LPVOID *v12; // [esp+20h] [ebp-8h]
  LPVOID ppv; // [esp+24h] [ebp-4h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v12 = this;
  *this = 0;
  pvarg.vt = 0;
  ppv = 0;
  v1 = CoCreateInstance(
         &_GUID_0f87369f_a4e5_4cfc_bd3e_73e6154572dd,
         0,
         1u,
         &_GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &ppv);
  v2 = v1;
  if ( v1 < 0 )
  {
    v7 = (void *)v1;
    v6 = 31;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
      v7,
      v8,
      v9,
      v10);
    goto LABEL_10;
  }
  v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, ULONG, LONG, LONG, _DWORD, ULONG, LONG, LONG, _DWORD, ULONG, LONG, LONG, _DWORD, ULONG, LONG, LONG))(*(_DWORD *)ppv + 40))(
         *(_DWORD *)(*(_DWORD *)ppv + 40),
         ppv,
         *(_DWORD *)&pvarg.vt,
         pvarg.decVal.Hi32,
         pvarg.lVal,
         pvarg.cyVal.Hi,
         *(_DWORD *)&pvarg.vt,
         pvarg.decVal.Hi32,
         pvarg.lVal,
         pvarg.cyVal.Hi,
         *(_DWORD *)&pvarg.vt,
         pvarg.decVal.Hi32,
         pvarg.lVal,
         pvarg.cyVal.Hi,
         *(_DWORD *)&pvarg.vt,
         pvarg.decVal.Hi32,
         pvarg.lVal,
         pvarg.cyVal.Hi);
  v2 = v3;
  if ( v3 < 0 )
  {
    v7 = (void *)v3;
    v6 = 32;
    goto LABEL_5;
  }
  v4 = ppv;
  if ( ppv )
  {
    *v12 = ppv;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  }
  else
  {
    *v12 = 0;
  }
  v2 = 0;
LABEL_10:
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&ppv);
  VariantClear(&pvarg);
  return v2;
}

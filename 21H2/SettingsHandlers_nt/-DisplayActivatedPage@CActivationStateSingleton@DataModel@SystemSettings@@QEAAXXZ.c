/*
 * XREFs of ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180079408
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18007842C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  WinSqmSetDWORD(0LL, 9402LL, 21LL);
  if ( ((int)PolicyManager_GetPolicyInt(L"Licensing", L"AllowWindowsEntitlementReactivation", &v5) < 0 || v5)
    && *((_DWORD *)this + 489)
    && !*((_DWORD *)this + 453) )
  {
    v4 = 0;
    v2 = LsaLookupUserAccountType(0LL, &v4) | 0x10000000;
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25,
        (__int64)"onecoreuap\\internal\\shell\\inc\\creativeframeworkbusinesspolicy.h",
        (const char *)(unsigned int)v2);
    if ( ((v4 - 2) & 0xFFFFFFFC) != 0 || v4 == 4 )
      *((_DWORD *)this + 472) = 0x2000;
  }
  *((_DWORD *)this + 472) |= 0xA8u;
  *((_QWORD *)this + 237) = L"SystemSettings_Activation_ACTIVATED_CONTENT";
  *((_BYTE *)this + 1936) = 0;
}

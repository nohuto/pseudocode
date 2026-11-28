/*
 * XREFs of ?GetNewMenuEntries@StateRepoNewMenuCache@@QAEJAAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@@Z @ 0x69C72011
 * Callers:
 *     _StateRepoNewMenuCache_GetNewMenuEntries@4 @ 0x69C727E7 (_StateRepoNewMenuCache_GetNewMenuEntries@4.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ @ 0x699A2F97 (--R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?FreeNewMenuEntries@@YGXAAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@@Z @ 0x69C71A66 (-FreeNewMenuEntries@@YGXAAV-$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandardC.c)
 */

void *__thiscall StateRepoNewMenuCache::GetNewMenuEntries(RTL_SRWLOCK *this, RTL_SRWLOCK *a2)
{
  void *v3; // esi
  struct wil::ThreadErrorContext *v5; // [esp+0h] [ebp-40h]
  unsigned int v6; // [esp+4h] [ebp-3Ch]
  const struct DiagnosticsInfo *v7; // [esp+8h] [ebp-38h]
  struct DiagnosticsInfo v8; // [esp+10h] [ebp-30h] BYREF
  const char *v9; // [esp+18h] [ebp-28h]
  __int16 v10; // [esp+1Ch] [ebp-24h]
  _BYTE v11[12]; // [esp+20h] [ebp-20h] BYREF
  RTL_SRWLOCK *v12[5]; // [esp+2Ch] [ebp-14h] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  FreeNewMenuEntries(a2);
  v8.cost = retaddr;
  v12[0] = this;
  v12[1] = a2;
  v8.flags = (ULONG)"shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v9 = "StateRepoNewMenuCache_GetNewMenuEntries";
  v10 = 76;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
  v12[4] = 0;
  v3 = _lambda_a110e1d16c41f32bcf9b48c2988819c4_::operator()(v12);
  if ( (int)v3 < 0 )
    wil::details::ReportFeatureError((int)v11, (int)v3, (wil::details *)0x660FCB, &v8, v5, v6, v7);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v11);
  return v3;
}

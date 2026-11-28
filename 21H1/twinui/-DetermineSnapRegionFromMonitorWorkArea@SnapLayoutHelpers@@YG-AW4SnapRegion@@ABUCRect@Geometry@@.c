/*
 * XREFs of ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCRect@Geometry@@PAUIImmersiveMonitor@@@Z @ 0x100DCB2E
 * Callers:
 *     ?RuntimeClassInitialize@CSnappedWindow@@QAEJPAUIImmersiveMonitor@@PAUIApplicationView@@@Z @ 0x100DC91C (-RuntimeClassInitialize@CSnappedWindow@@QAEJPAUIImmersiveMonitor@@PAUIApplicationView@@@Z.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x103876D8 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IAE_NPAUIImmersiveMonitor@@ABUCRect@Geometry@@@Z @ 0x10388A05 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IAE_NPAUIImmersiveMonitor@@ABUCRect@Geome.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YG?AW4SnapRegion@@PAUIApplicationView@@@Z @ 0x1038BA20 (-DetermineSnapRegionForView@SnapLayoutHelpers@@YG-AW4SnapRegion@@PAUIApplicationView@@@Z.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YG?AUCRect@Geometry@@PAUIApplicationView@@ABU23@1@Z @ 0x1038BB4F (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YG-AUCRect@Geometry@@PAUIApplicationView@@ABU23@1.c)
 * Callees:
 *     ?GetWorkArea@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100A50F0 (-GetWorkArea@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z.c)
 *     ?GetEffectiveDpi@CImmersiveMonitor@@EAGJPAI0@Z @ 0x100A7920 (-GetEffectiveDpi@CImmersiveMonitor@@EAGJPAI0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YG_NXZ @ 0x1038AEA0 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YG_NXZ.c)
 */

int __fastcall SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(unsigned int *a1, CImmersiveMonitor *a2)
{
  int v3; // esi
  int v4; // eax
  int (__stdcall *v6)(CImmersiveMonitor *, LPRECT); // eax
  void *WorkArea; // eax
  int v8; // edi
  int (__stdcall *v9)(CImmersiveMonitor *, unsigned int *, unsigned int *); // eax
  int EffectiveDpi; // eax
  int v11; // eax
  unsigned __int32 v12; // ebx
  unsigned int v13; // edi
  unsigned int v14; // edx
  LONG v16; // eax
  int v18; // [esp-4h] [ebp-4Ch]
  SnapLayoutHelpers *v19; // [esp+0h] [ebp-48h]
  const char *v20; // [esp+4h] [ebp-44h]
  int v21; // [esp+8h] [ebp-40h]
  unsigned __int32 v22; // [esp+Ch] [ebp-3Ch]
  int v23; // [esp+10h] [ebp-38h]
  unsigned int v24; // [esp+14h] [ebp-34h] BYREF
  int (__stdcall *v25)(CImmersiveMonitor *, unsigned int *, unsigned int *); // [esp+18h] [ebp-30h]
  LONG v26; // [esp+1Ch] [ebp-2Ch]
  unsigned int v27; // [esp+20h] [ebp-28h]
  unsigned int v28; // [esp+24h] [ebp-24h]
  unsigned __int32 v29; // [esp+28h] [ebp-20h]
  int nNumerator; // [esp+2Ch] [ebp-1Ch] BYREF
  unsigned int *v31; // [esp+30h] [ebp-18h]
  tagRECT rc; // [esp+34h] [ebp-14h] BYREF

  v3 = 0;
  v4 = *(_DWORD *)a2;
  v31 = a1;
  memset(&rc, 0, sizeof(rc));
  v6 = *(int (__stdcall **)(CImmersiveMonitor *, LPRECT))(v4 + 44);
  nNumerator = (int)v6;
  if ( v6 == CImmersiveMonitor::GetWorkArea )
    WorkArea = (void *)CImmersiveMonitor::GetWorkArea(a2, &rc);
  else
    WorkArea = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, LPRECT), CImmersiveMonitor *, tagRECT *))nNumerator)(
                         v6,
                         a2,
                         &rc);
  if ( (int)WorkArea < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      WorkArea,
      (unsigned int)v19,
      v20,
      v21);
    return v3;
  }
  if ( (int)*a1 < (int)a1[2] && (int)a1[1] < (int)a1[3] )
  {
    v8 = 5;
    v23 = 5;
    v9 = *(int (__stdcall **)(CImmersiveMonitor *, unsigned int *, unsigned int *))(*(_DWORD *)a2 + 56);
    v25 = v9;
    if ( v9 == CImmersiveMonitor::GetEffectiveDpi )
      EffectiveDpi = CImmersiveMonitor::GetEffectiveDpi(a2, (unsigned int *)&nNumerator, &v24);
    else
      EffectiveDpi = ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, unsigned int *, unsigned int *), CImmersiveMonitor *, int *, unsigned int *))v25)(
                       v9,
                       a2,
                       &nNumerator,
                       &v24);
    if ( EffectiveDpi < 0 )
    {
      v11 = 5;
    }
    else
    {
      v11 = MulDiv(5, nNumerator, 96);
      v23 = v11;
    }
    v26 = v31[1];
    v27 = 2 * v11;
    v24 = *v31;
    v29 = v24 - (rc.left - v11);
    v28 = 2 * v23;
    nNumerator = v31[2];
    v22 = nNumerator - (rc.right - v23);
    v25 = (int (__stdcall *)(CImmersiveMonitor *, unsigned int *, unsigned int *))(2 * v23);
    v12 = v31[3] - (rc.bottom - v23);
    v31 = (unsigned int *)v31[3];
    if ( v26 - (rc.top - v11) > (unsigned int)(v23 + v11) )
    {
      if ( v12 > (unsigned int)v25 )
        return v3;
      if ( v29 > v27 || v22 > v28 || v26 <= rc.top )
      {
        if ( (int)v24 < rc.left )
        {
          v16 = v26;
        }
        else
        {
          v16 = v26;
          if ( v22 <= v28 && v26 > rc.top )
            return SnapLayoutHelpers::AreQuadrantsEnabled(v19) ? v8 : 0;
        }
        if ( v29 <= v27 && nNumerator < rc.right && v16 > rc.top )
        {
          v18 = 7;
          goto LABEL_54;
        }
        return v3;
      }
      return 6;
    }
    else
    {
      v13 = v29;
      if ( v29 > v27 )
      {
        v14 = v28;
LABEL_13:
        if ( (int)v24 > rc.left && v22 <= v14 )
        {
          v13 = v29;
          if ( (int)v31 < rc.bottom && v12 > (unsigned int)v25 )
          {
            v18 = 3;
LABEL_54:
            v8 = v18;
            return SnapLayoutHelpers::AreQuadrantsEnabled(v19) ? v8 : 0;
          }
        }
        if ( v13 <= v27 && nNumerator < rc.right && v12 <= (unsigned int)v25 )
          return 8;
        if ( v22 <= v14 && (int)v24 > rc.left && v12 <= (unsigned int)v25 )
          return 4;
        return v3;
      }
      if ( v22 > v28 || (v13 = v29, (int)v31 >= rc.bottom) )
      {
        v14 = v28;
        if ( nNumerator < rc.right )
        {
          v13 = v29;
          if ( (int)v31 < rc.bottom && v12 > (unsigned int)v25 )
          {
            v8 = 1;
            return SnapLayoutHelpers::AreQuadrantsEnabled(v19) ? v8 : 0;
          }
        }
        goto LABEL_13;
      }
      return 2;
    }
  }
  return v3;
}

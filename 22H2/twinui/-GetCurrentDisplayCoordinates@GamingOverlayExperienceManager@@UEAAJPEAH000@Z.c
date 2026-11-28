/*
 * XREFs of ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z @ 0x1800B3ED0
 * Callers:
 *     ?ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ @ 0x1800B3B20 (-ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ.c)
 *     ?ResetWindowRegion@GamingOverlayExperienceManager@@UEAAJXZ @ 0x1802492D0 (-ResetWindowRegion@GamingOverlayExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z @ 0x1800B40A0 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU-$IVectorView@PEAUHSTRING__@@@.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(
        GamingOverlayExperienceManager *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  _RTL_CRITICAL_SECTION *v9; // rsi
  __int64 v10; // rax
  unsigned __int64 v11; // xmm0_8
  unsigned int v12; // ebx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r9
  int DisplayMonitors; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    v14 = 934LL;
LABEL_13:
    v12 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
    return v12;
  }
  if ( !a3 )
  {
    v14 = 935LL;
    goto LABEL_13;
  }
  if ( !a4 )
  {
    v14 = 936LL;
    goto LABEL_13;
  }
  if ( !a5 )
  {
    v14 = 937LL;
    goto LABEL_13;
  }
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  if ( *((_QWORD *)this + 10) )
  {
    if ( *((_DWORD *)this + 238) != -1
      || (DisplayMonitors = GamingOverlayExperienceManager::GetDisplayMonitors(this, *((_QWORD *)this + 123), 0LL, 0LL),
          v12 = DisplayMonitors,
          DisplayMonitors >= 0) )
    {
      v10 = *(_QWORD *)((char *)this + 956);
      v11 = _mm_srli_si128(*(__m128i *)((char *)this + 956), 8).m128i_u64[0];
      *a2 = v10;
      *a3 = HIDWORD(v10);
      *a4 = v11;
      *a5 = HIDWORD(v11);
      v12 = 0;
      goto LABEL_8;
    }
    v16 = (unsigned int)DisplayMonitors;
    v15 = 947LL;
  }
  else
  {
    v12 = -2147418113;
    v15 = 941LL;
    v16 = 2147549183LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)v16);
LABEL_8:
  if ( v9 )
    LeaveCriticalSection(v9);
  return v12;
}

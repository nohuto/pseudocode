/*
 * XREFs of ?ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ @ 0x1800B3E00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800B3F54 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z @ 0x1800B41B0 (-GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::ResetWindowRect(GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  int CurrentDisplayCoordinates; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // [rsp+30h] [rbp-30h] BYREF
  int v10; // [rsp+34h] [rbp-2Ch] BYREF
  int v11; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+3Ch] [rbp-24h] BYREF
  _DWORD v13[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  if ( *((_QWORD *)this + 9) )
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    CurrentDisplayCoordinates = GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(
                                  this,
                                  &v9,
                                  &v10,
                                  &v11,
                                  &v12);
    v4 = CurrentDisplayCoordinates;
    if ( CurrentDisplayCoordinates < 0 )
    {
      v7 = 832LL;
    }
    else
    {
      v5 = *((_QWORD *)this + 9);
      v13[0] = v9;
      v13[1] = v10;
      v13[2] = v11;
      v13[3] = v12;
      CurrentDisplayCoordinates = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 64LL))(v5, v13);
      v4 = CurrentDisplayCoordinates;
      if ( CurrentDisplayCoordinates < 0 )
      {
        v7 = 838LL;
      }
      else
      {
        CurrentDisplayCoordinates = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 96LL))(*((_QWORD *)this + 9));
        v4 = CurrentDisplayCoordinates;
        if ( CurrentDisplayCoordinates < 0 )
        {
          v7 = 839LL;
        }
        else
        {
          CurrentDisplayCoordinates = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                                        (GamingOverlayExperienceManager *)((char *)this - 128),
                                        1);
          v4 = CurrentDisplayCoordinates;
          if ( CurrentDisplayCoordinates >= 0 )
          {
            v4 = 0;
            goto LABEL_7;
          }
          v7 = 841LL;
        }
      }
    }
    v8 = (unsigned int)CurrentDisplayCoordinates;
  }
  else
  {
    v4 = -2147418113;
    v7 = 828LL;
    v8 = 2147549183LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)v8);
LABEL_7:
  if ( v1 )
    LeaveCriticalSection(v1);
  return v4;
}

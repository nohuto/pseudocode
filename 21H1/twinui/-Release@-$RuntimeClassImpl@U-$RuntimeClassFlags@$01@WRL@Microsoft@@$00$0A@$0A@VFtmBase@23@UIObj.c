/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C1960
 * Callers:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ @ 0x100C4F55 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YGJPAPAUIObjectArray@@AAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x100C5398 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AAV-$CCoSimpleArray@V-$ComPtr@UIGITCooki.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43 (-_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AAE_NPBUtagRECT@@@Z @ 0x100FA3A1 (-_UpdateWorkArea@CBandWorkArea@@AAE_NPBUtagRECT@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@WBA@AGKXZ @ 0x1015A270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_1015A270.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QAE@XZ @ 0x103CD46B (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(
        _DWORD *a1)
{
  unsigned int result; // eax
  unsigned int v2; // ebx
  CGITCallbackArray *(__thiscall *v3)(CGITCallbackArray *, char); // esi
  _DWORD *v4; // eax
  int v5; // ecx
  int v6; // ecx
  Microsoft::WRL::Details *v7; // [esp+0h] [ebp-20h]
  volatile int *v8; // [esp+4h] [ebp-1Ch]

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference(v7, v8);
  v2 = result;
  if ( !result )
  {
    if ( a1 )
    {
      v3 = *(CGITCallbackArray *(__thiscall **)(CGITCallbackArray *, char))(*a1 + 36);
      if ( v3 == CGITCallbackArray::`scalar deleting destructor' )
      {
        v4 = (_DWORD *)a1[7];
        if ( v4 )
        {
          if ( a1[8] )
          {
            do
            {
              v4 = (_DWORD *)a1[7];
              v5 = v4[v2];
              if ( v5 )
              {
                v4[v2] = 0;
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
                v4 = (_DWORD *)a1[7];
              }
              ++v2;
            }
            while ( v2 < a1[8] );
          }
          CoTaskMemFree(v4);
          v2 = 0;
          a1[7] = 0;
        }
        a1[8] = 0;
        a1[10] = 0;
        a1[6] = -1073741823;
        v6 = a1[3];
        if ( v6 )
        {
          a1[3] = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
        }
        operator delete(a1);
      }
      else
      {
        v3((CGITCallbackArray *)a1, 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
    return v2;
  }
  return result;
}

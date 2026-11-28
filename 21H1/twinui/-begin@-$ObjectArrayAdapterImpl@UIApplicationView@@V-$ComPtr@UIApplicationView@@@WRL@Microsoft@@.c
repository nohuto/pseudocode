/*
 * XREFs of ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE?AVIterator@12@XZ @ 0x100DC62C
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z @ 0x103874A6 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@PAPAUIObjectCollection@@@Z @ 0x1038861E (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV-$CCoSimpleArray@V-$ComPtr@UISnapp.c)
 *     ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QAEJPAUIApplicationViewCollection@@PAUIApplicationViewVisibilityDebouncedNotificationService@@PAUIObjectCollection@@@Z @ 0x1038E114 (-RuntimeClassInitialize@ApplicationViewFilteredCollection@@QAEJPAUIApplicationViewCollection@@PA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin(
        int *this,
        _DWORD *a2)
{
  int *v2; // edx
  int *v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // eax
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  int v12; // [esp+14h] [ebp-10h]

  v2 = this;
  *a2 = 0;
  v3 = a2 + 1;
  a2[1] = 0;
  a2[2] = this;
  v4 = a2[1];
  if ( v4 )
  {
    *v3 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    v2 = (int *)a2[2];
  }
  for ( ; *a2 < (unsigned int)v2[1]; v2 = (int *)a2[2] )
  {
    v5 = *v3;
    v6 = *v2;
    v12 = *v2;
    if ( *v3 )
    {
      *v3 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      v6 = v12;
    }
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)v6 + 16))(
                   *(_DWORD *)(*(_DWORD *)v6 + 16),
                   v6,
                   *a2,
                   &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                   a2 + 1);
    if ( (int)v7 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h", v7, v9, v10, v11);
    ++*a2;
  }
  return a2;
}

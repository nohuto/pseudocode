/*
 * XREFs of ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE?AVIterator@12@XZ @ 0x100DC5D8
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z @ 0x103874A6 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@PAPAUIObjectCollection@@@Z @ 0x1038861E (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV-$CCoSimpleArray@V-$ComPtr@UISnapp.c)
 *     ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QAEJPAUIApplicationViewCollection@@PAUIApplicationViewVisibilityDebouncedNotificationService@@PAUIObjectCollection@@@Z @ 0x1038E114 (-RuntimeClassInitialize@ApplicationViewFilteredCollection@@QAEJPAUIApplicationViewCollection@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end(
        int *this,
        _DWORD *a2)
{
  int *v2; // edx
  int v3; // eax
  int *v4; // ecx
  int v5; // esi
  int v7; // edi
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]

  v2 = this;
  v3 = this[1];
  v4 = a2 + 1;
  *a2 = v3;
  a2[1] = 0;
  a2[2] = v2;
  v5 = a2[1];
  if ( v5 )
  {
    *v4 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    v2 = (int *)a2[2];
    v4 = a2 + 1;
  }
  for ( ; *a2 < (unsigned int)v2[1]; v4 = a2 + 1 )
  {
    v7 = *v2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)v7 + 16))(
                   *(_DWORD *)(*(_DWORD *)v7 + 16),
                   v7,
                   *a2,
                   &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                   a2 + 1);
    if ( (int)v8 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h", v8, v9, v10, v11);
    ++*a2;
    v2 = (int *)a2[2];
  }
  return a2;
}

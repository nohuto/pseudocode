/*
 * XREFs of ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YGJPAXPAPAU_CAPABILITY_DISPLAY_INFO@1@@Z @ 0x103647B9
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV?$CCoSimpleArray@PAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x103642A9 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV-$CCoSimp.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(void *a1, _DWORD *a2)
{
  unsigned int v2; // esi
  void *v4; // eax
  signed int LastError; // eax
  bool v6; // sf
  int (__cdecl *v8)(void *, const void *, const void *); // [esp+0h] [ebp-Ch]
  void *v9; // [esp+4h] [ebp-8h]
  LPWSTR StringSid; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  StringSid = 0;
  if ( ConvertSidToStringSidW(a1, &StringSid) )
  {
    v4 = _bsearch_s(
           StringSid,
           &off_10024F48,
           0x800000016uLL,
           (unsigned int)CapabilityUtils::_CompareCapabilityDisplayInfo,
           v8,
           v9);
    if ( v4 )
      *a2 = v4;
    else
      v2 = -2147467259;
    LocalFree(StringSid);
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      return -2147467259;
  }
  return v2;
}

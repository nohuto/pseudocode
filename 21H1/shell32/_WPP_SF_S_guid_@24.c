/*
 * XREFs of _WPP_SF_S_guid_@24 @ 0x69B916C7
 * Callers:
 *     ?_UnpublishInternal@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PBG@Z @ 0x69B90A39 (-_UnpublishInternal@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PBG@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_S_guid_(int a1, int a2, const unsigned __int16 *a3, int a4)
{
  const wchar_t *v4; // ecx

  v4 = a3;
  if ( a3 )
    wcslen(a3);
  else
    v4 = L"NULL";
  return _EtwTraceMessage(a1, a2, 43, WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, 71, v4);
}

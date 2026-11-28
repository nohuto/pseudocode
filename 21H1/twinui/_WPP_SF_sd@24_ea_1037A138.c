/*
 * XREFs of _WPP_SF_sd@24 @ 0x1037A138
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z @ 0x10378515 (-OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_sd(int a1, int a2, const char *a3, char a4)
{
  const char *v4; // ecx

  v4 = a3;
  if ( a3 )
    strlen(a3);
  else
    v4 = "NULL";
  return _EtwTraceMessage(a1, a2, 43, WPP_12322ab774f73d0db76a30000e031099_Traceguids, 14, v4);
}

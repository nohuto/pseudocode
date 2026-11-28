/*
 * XREFs of ?SHTraceSQMCreateStringStreamEntry@@YGXPAU_SHSQM_STREAM_ENTRY@@PBG@Z @ 0x69A2B2E1
 * Callers:
 *     ?SHFireHelpEntryDataPoint@@YGXPBG@Z @ 0x69A2B02E (-SHFireHelpEntryDataPoint@@YGXPBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UAGJPAUIItem@@@Z @ 0x69A43410 (-OnGroupZoom@CDefView@@UAGJPAUIItem@@@Z.c)
 *     __ShellExecuteRunApp@32 @ 0x69CF4A34 (__ShellExecuteRunApp@32.c)
 * Callees:
 *     <none>
 */

void __fastcall SHTraceSQMCreateStringStreamEntry(_DWORD *a1, const wchar_t *a2)
{
  _WORD *v3; // eax
  int v4; // ecx
  int v5; // edx
  __int16 v6; // di
  bool v7; // cf

  if ( !a2 || !*a2 )
    a2 = L"(null)";
  v3 = a1 + 1;
  v4 = 64;
  v5 = (char *)a2 - (char *)(a1 + 1);
  do
  {
    v6 = *(_WORD *)((char *)v3 + v5);
    if ( !v6 )
      break;
    *v3++ = v6;
    v7 = v4-- == 1;
  }
  while ( !v7 && v4 != 1 );
  *v3 = 0;
  *a1 = 2;
}

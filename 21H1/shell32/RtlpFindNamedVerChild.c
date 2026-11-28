/*
 * XREFs of RtlpFindNamedVerChild @ 0x69A9397B
 * Callers:
 *     ?RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z @ 0x69A93458 (-RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpGetFirstVerChild @ 0x69A93C61 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x69A93CC7 (RtlpGetNextVerSibling.c)
 *     RtlpUntrustedStringLengthW @ 0x69A93D69 (RtlpUntrustedStringLengthW.c)
 */

unsigned int __fastcall RtlpFindNamedVerChild(unsigned __int16 *a1, int a2, const wchar_t *a3, int a4)
{
  int v6; // ebx
  unsigned int i; // eax
  const wchar_t *v8; // ecx
  unsigned int v9; // esi
  int v11; // [esp+Ch] [ebp-8h]
  unsigned int NextVerSibling; // [esp+10h] [ebp-4h]

  v6 = 0;
  v11 = *a1;
  NextVerSibling = RtlpGetNextVerSibling(a1, a2);
  if ( NextVerSibling )
  {
    for ( i = RtlpGetFirstVerChild(a1, a2); ; i = RtlpGetNextVerSibling(a1, v9) )
    {
      v9 = i;
      if ( !i || i >= NextVerSibling )
        break;
      if ( a4 == RtlpUntrustedStringLengthW(v11) && !__o__wcsicmp(a3, v8) )
        return v9;
    }
  }
  return v6;
}

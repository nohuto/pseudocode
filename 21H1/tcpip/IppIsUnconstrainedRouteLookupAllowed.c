/*
 * XREFs of IppIsUnconstrainedRouteLookupAllowed @ 0x1C0158DA4
 * Callers:
 *     IppIsRouteAllowedPerConstraints @ 0x1C0158BD4 (IppIsRouteAllowedPerConstraints.c)
 * Callees:
 *     IppIsOffLinkRoute @ 0x1C007CC1C (IppIsOffLinkRoute.c)
 */

char __fastcall IppIsUnconstrainedRouteLookupAllowed(__int64 a1, __int64 a2, unsigned int a3, int a4, _DWORD *a5)
{
  char v5; // r11
  char v6; // r10

  v5 = *(_BYTE *)(*(_QWORD *)(a1 + 48) + 430LL);
  v6 = v5 & 1;
  if ( (v5 & 1) == 0 && ((v5 & 2) == 0 || !IppIsOffLinkRoute(a1))
    || a4 != -1
    || a2
    || (a3 >> 28) - 1 <= 2 && (a3 & 0xFFFFFFF) != 0 )
  {
    return 1;
  }
  *a5 = v6 != 0 ? 5 : 10;
  return 0;
}

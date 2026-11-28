/*
 * XREFs of ?QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z @ 0x698EF53A
 * Callers:
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x698EF503 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall TabletModeHelpers::QueryTabletMode(_DWORD *ecx0)
{
  NTSTATUS v1; // eax
  signed int v2; // eax
  void *v3; // esi
  bool v4; // sf
  unsigned int v6; // [esp-Ch] [ebp-28h]
  const char *v7; // [esp-8h] [ebp-24h]
  int v8; // [esp-4h] [ebp-20h]
  ULONG ChangeStamp; // [esp+14h] [ebp-8h] BYREF

  *ecx0 = 0;
  v1 = RtlQueryWnfStateData(&ChangeStamp, WNF_TMCN_ISTABLETMODE, TabletModeHelpers::QueryTabletModeCallback, ecx0, 0);
  v2 = RtlNtStatusToDosError(v1);
  v3 = (void *)v2;
  v4 = v2 < 0;
  if ( v2 > 0 )
  {
    v3 = (void *)((unsigned __int16)v2 | 0x80070000);
    v4 = 1;
  }
  if ( v4 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
      v3,
      v6,
      v7,
      v8);
  return v3;
}

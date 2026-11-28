/*
 * XREFs of ?GetCorrectedFramePosition@CSnappedWindow@@UBG?AUCRect@Geometry@@XZ @ 0x1038CAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YG?AW4ExtendRectFlags@1@W4SnapRegion@@@Z @ 0x1038B81C (-DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YG-AW4ExtendRectFlags@1@W4SnapRegion@@@Z.c)
 *     ?ExtendRectToContainer@SnapLayoutHelpers@@YG?AUCRect@Geometry@@ABU23@0W4ExtendRectFlags@1@@Z @ 0x1038BCA5 (-ExtendRectToContainer@SnapLayoutHelpers@@YG-AUCRect@Geometry@@ABU23@0W4ExtendRectFlags@1@@Z.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C852 (-IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 */

_DWORD *__stdcall CSnappedWindow::GetCorrectedFramePosition(int a1, _DWORD *a2)
{
  char v2; // al
  _DWORD *v3; // eax
  _DWORD v5[4]; // [esp+10h] [ebp-24h] BYREF
  _DWORD v6[4]; // [esp+20h] [ebp-14h] BYREF

  (*(void (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 24))(*(_DWORD *)(*(_DWORD *)a1 + 24), a1, a2);
  if ( SnapLayoutHelpers::IsValidSnapRegion(*(void **)(a1 + 24)) )
  {
    memset(v6, 0, sizeof(v6));
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**(_DWORD **)(a1 + 16) + 44))(
           *(_DWORD *)(**(_DWORD **)(a1 + 16) + 44),
           *(_DWORD *)(a1 + 16),
           v6) >= 0 )
    {
      v2 = SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(*(_DWORD *)(a1 + 24));
      v3 = SnapLayoutHelpers::ExtendRectToContainer(v5, v6, a2, v2);
      *a2 = *v3;
      a2[1] = v3[1];
      a2[2] = v3[2];
      a2[3] = v3[3];
    }
  }
  return a2;
}

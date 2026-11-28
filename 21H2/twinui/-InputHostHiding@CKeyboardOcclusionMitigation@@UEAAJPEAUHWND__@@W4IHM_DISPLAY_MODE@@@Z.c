/*
 * XREFs of ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180291440
 * Callers:
 *     <none>
 * Callees:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x18029218C (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostHiding(__int64 a1, __int64 a2, int a3)
{
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 168) = a3;
  CKeyboardOcclusionMitigation::_RestoreAllWindows((CKeyboardOcclusionMitigation *)(a1 - 56));
  return 0LL;
}

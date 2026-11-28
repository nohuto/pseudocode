/*
 * XREFs of sub_1800B9C10 @ 0x1800B9C10
 * Callers:
 *     sub_1800B9AC8 @ 0x1800B9AC8 (sub_1800B9AC8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B9C10(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  DWORD *v3; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 )
  {
    if ( lpMem )
    {
      *(_QWORD *)lpMem = &off_1805C00B8;
      sub_180034C40((__int64 *)lpMem + 2);
      sub_18011498C(lpMem);
    }
    v3 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx(lpMem);
    TlsSetValue(*v3, 0LL);
  }
  return v2;
}

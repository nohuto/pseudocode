/*
 * XREFs of sub_1800FBDDC @ 0x1800FBDDC
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800FBB88 @ 0x1800FBB88 (sub_1800FBB88.c)
 *     sub_180476844 @ 0x180476844 (sub_180476844.c)
 *     sub_180476A60 @ 0x180476A60 (sub_180476A60.c)
 *     sub_180477D18 @ 0x180477D18 (sub_180477D18.c)
 *     sub_180477F7C @ 0x180477F7C (sub_180477F7C.c)
 * Callees:
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 */

__int64 __fastcall sub_1800FBDDC(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // r8
  _QWORD *v4; // rcx
  __int64 v5; // rax

  v2 = (_QWORD *)sub_1800FD38C(a1, a2, 0LL);
  v4 = v2;
  if ( v2 )
  {
    v5 = *v2;
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 48));
      return *v4;
    }
  }
  return v3;
}

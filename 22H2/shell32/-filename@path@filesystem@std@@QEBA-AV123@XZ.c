/*
 * XREFs of ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x18014C714
 * Callers:
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x18014A8A4 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z @ 0x1801463E8 (--$-0V-$basic_string_view@GU-$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV-$basi.c)
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x18014C39C (-_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z.c)
 */

__int64 __fastcall std::filesystem::path::filename(std::filesystem *a1, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v4; // rax
  const unsigned __int16 *relative_path; // rax
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r11
  const unsigned __int16 *v8; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(std::filesystem **)a1;
  relative_path = std::filesystem::_Find_relative_path(a1, (const unsigned __int16 *)a1 + v4, a3);
  if ( relative_path != v6 )
  {
    do
    {
      v8 = (const unsigned __int16 *)(v7 - 2);
      if ( *(_WORD *)(v7 - 2) == 92 )
        break;
      if ( *v8 == 47 )
        break;
      v7 -= 2LL;
    }
    while ( relative_path != v8 );
  }
  v10[0] = v7;
  v10[1] = ((__int64)v6 - v7) >> 1;
  std::filesystem::path::path(a2, v10);
  return a2;
}

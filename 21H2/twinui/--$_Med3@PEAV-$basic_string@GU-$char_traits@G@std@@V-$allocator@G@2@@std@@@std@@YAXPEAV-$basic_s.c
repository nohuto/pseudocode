/*
 * XREFs of ??$_Med3@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1802406EC
 * Callers:
 *     ??$_Median@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1802407CC (--$_Median@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180202270 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x18024E8B0 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall std::_Med3<std::wstring *>(_QWORD *a1, _QWORD *Src, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx

  if ( (int)std::wstring::compare((__int64)Src, a1) < 0 && Src != a1 )
  {
    std::wstring::_Swap_bx(Src, a1);
    v6 = Src[2];
    Src[2] = a1[2];
    v7 = a1[3];
    a1[2] = v6;
    v8 = Src[3];
    Src[3] = v7;
    a1[3] = v8;
  }
  result = std::wstring::compare((__int64)a3, Src);
  if ( (int)result < 0 )
  {
    if ( a3 != Src )
    {
      std::wstring::_Swap_bx(a3, Src);
      v10 = a3[2];
      a3[2] = Src[2];
      v11 = Src[3];
      Src[2] = v10;
      v12 = a3[3];
      a3[3] = v11;
      Src[3] = v12;
    }
    result = std::wstring::compare((__int64)Src, a1);
    if ( (int)result < 0 && Src != a1 )
    {
      std::wstring::_Swap_bx(Src, a1);
      v13 = Src[2];
      Src[2] = a1[2];
      result = a1[3];
      a1[2] = v13;
      v14 = Src[3];
      Src[3] = result;
      a1[3] = v14;
    }
  }
  return result;
}

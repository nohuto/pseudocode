/*
 * XREFs of ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1800C6840
 * Callers:
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x1800C47F4 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x1800C6730 (-do_transform@-$collate@G@std@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@.c)
 *     ?Deserialize@?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A7D24 (-Deserialize@-$value@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV-$Compact.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x1800C81C8 (--$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@-$basic_string@GU-$char_t.c)
 */

void __fastcall std::wstring::resize(_QWORD *Src, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  _QWORD *v3; // r8
  unsigned __int64 v4; // rcx
  _WORD *v5; // rdi
  unsigned __int64 i; // rcx

  v2 = Src[2];
  v3 = Src;
  if ( a2 > v2 )
  {
    v4 = Src[3];
    if ( a2 - v2 > v4 - v2 )
    {
      std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
        v3,
        0);
    }
    else
    {
      v3[2] = a2;
      if ( v4 >= 8 )
        v3 = (_QWORD *)*v3;
      v5 = (_WORD *)v3 + v2;
      if ( a2 != v2 )
      {
        for ( i = a2 - v2; i; --i )
          *v5++ = 0;
      }
      *((_WORD *)v3 + a2) = 0;
    }
  }
  else
  {
    Src[2] = a2;
    if ( Src[3] >= 8uLL )
      v3 = (_QWORD *)*Src;
    *((_WORD *)v3 + a2) = 0;
  }
}

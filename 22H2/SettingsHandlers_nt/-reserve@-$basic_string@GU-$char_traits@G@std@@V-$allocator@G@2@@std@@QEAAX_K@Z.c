/*
 * XREFs of ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180038E9C
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800349A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x1800354AC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800354AC.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@$$V@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@@Z @ 0x18003AC68 (--$_Reallocate_grow_by@V_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@$$V@-$basic_string@GU-$char_t.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18022A7AB (memcpy_0.c)
 */

void __fastcall std::wstring::reserve(void **a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  _QWORD *v4; // rbx
  void *v5; // rax
  __int64 v6; // rcx

  v2 = (unsigned __int64)a1[2];
  if ( v2 <= a2 && a1[3] != (void *)a2 )
  {
    if ( (unsigned __int64)a1[3] >= a2 )
    {
      if ( a2 < 8 && (unsigned __int64)a1[3] >= 8 )
      {
        v4 = *a1;
        memcpy_0(a1, *a1, 2 * v2 + 2);
        v5 = a1[3];
        if ( (unsigned __int64)(2LL * (_QWORD)v5 + 2) >= 0x1000 )
        {
          v6 = *(v4 - 1);
          if ( (unsigned __int64)v4 - v6 - 8 > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v6, 2LL * (_QWORD)v5 + 41);
            __debugbreak();
            JUMPOUT(0x180038F48LL);
          }
          v4 = (_QWORD *)*(v4 - 1);
        }
        operator delete(v4);
        a1[3] = (void *)7;
      }
    }
    else
    {
      std::wstring::_Reallocate_grow_by<_lambda_7f96eb1dcf99da5daec8c2467d2d5499_,>(a1);
      a1[2] = (void *)v2;
    }
  }
}

/*
 * XREFs of ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x1800B4090
 * Callers:
 *     ??$_Emplace_reallocate@AEBVsz_wstring_view@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBVsz_wstring_view@@@Z @ 0x18009FF4C (--$_Emplace_reallocate@AEBVsz_wstring_view@@@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B3700 (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_st.c)
 *     ??$_Emplace_reallocate@PEB_WAEA_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAPEB_WAEA_K@Z @ 0x1800B3F0C (--$_Emplace_reallocate@PEB_WAEA_K@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBV21@@Z @ 0x1801874D8 (--$_Emplace_reallocate@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$ve.c)
 *     ??$_Resize_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAX_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801F0F34 (--$_Resize_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<std::wstring>::_Change_array(char **a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  char *v5; // rbx
  char *v10; // rdi
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  const struct std::nothrow_t *v13; // rdx
  char *v14; // r8
  char *v15; // rcx
  char *v16; // rcx
  char *v17; // r8

  v5 = *a1;
  if ( *a1 )
  {
    v10 = a1[1];
    if ( v5 != v10 )
    {
      v4 = 0LL;
      goto LABEL_4;
    }
    while ( 1 )
    {
      v12 = *a1;
      v13 = (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL);
      if ( (unsigned __int64)v13 < 0x1000 )
        break;
      v14 = (char *)*((_QWORD *)v12 - 1);
      v13 = (const struct std::nothrow_t *)((char *)v13 + 39);
      v15 = (char *)(v12 - v14);
      if ( (unsigned __int64)(v15 - 8) <= 0x1F )
      {
        v12 = v14;
        break;
      }
      while ( 1 )
      {
        _o__invalid_parameter_noinfo_noreturn(v15, v13);
        __debugbreak();
LABEL_12:
        v16 = *(char **)v5;
        v13 = (const struct std::nothrow_t *)(2 * v11 + 2);
        if ( (unsigned __int64)v13 < 0x1000 )
          break;
        v17 = (char *)*((_QWORD *)v16 - 1);
        v13 = (const struct std::nothrow_t *)((char *)v13 + 39);
        v15 = (char *)(v16 - v17);
        if ( (unsigned __int64)(v15 - 8) <= 0x1F )
        {
          v16 = v17;
          break;
        }
      }
      operator delete(v16, v13);
      while ( 1 )
      {
        *((_QWORD *)v5 + 2) = v4;
        *((_QWORD *)v5 + 3) = 7LL;
        *(_WORD *)v5 = v4;
        v5 += 32;
        if ( v5 == v10 )
          break;
LABEL_4:
        v11 = *((_QWORD *)v5 + 3);
        if ( v11 >= 8 )
          goto LABEL_12;
      }
    }
    operator delete(v12, v13);
  }
  *a1 = a2;
  a1[1] = &a2[32 * a3];
  a1[2] = &a2[32 * a4];
}

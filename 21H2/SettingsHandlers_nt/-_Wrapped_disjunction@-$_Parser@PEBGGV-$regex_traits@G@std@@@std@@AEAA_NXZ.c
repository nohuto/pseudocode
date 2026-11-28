/*
 * XREFs of ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CC024
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CA568 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C8D3C (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C8D58 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C8F6C (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800C918C (-_End_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800C9DD0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800CA9C0 (-_New_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z.c)
 *     ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z @ 0x1800CDF54 (-_Do_assert_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAX_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(
        __int64 a1)
{
  __int64 v2; // rcx
  unsigned __int16 *v3; // rdx
  _WORD *v4; // r8
  unsigned __int16 *v6; // rcx
  int v7; // ebx
  _WORD *v8; // rdx
  int v9; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v14; // rbx
  int v15; // ebx
  _QWORD *v16; // r14
  __int64 v17; // rax
  __int64 v18; // rcx

  ++*(_DWORD *)(a1 + 28);
  v2 = *(unsigned int *)(a1 + 128);
  if ( (v2 & 0x8000000) == 0 && *(_DWORD *)(a1 + 124) == 41 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v2, 5u);
    JUMPOUT(0x1800CC298LL);
  }
  if ( (v2 & 0x20) == 0 || *(_DWORD *)(a1 + 124) != 63 )
  {
    if ( (*(_DWORD *)(a1 + 112) & 0x200) == 0 )
    {
      v15 = *(_DWORD *)(a1 + 24) + 1;
      *(_DWORD *)(a1 + 24) = v15;
      v16 = operator new(0x28uLL);
      v16[3] = 0LL;
      *((_DWORD *)v16 + 3) = 0;
      v16[2] = 0LL;
      *((_DWORD *)v16 + 2) = 13;
      *v16 = &std::_Node_capture::`vftable';
      *((_DWORD *)v16 + 8) = v15;
      v16[3] = *(_QWORD *)(a1 + 72);
      v17 = *(_QWORD *)(a1 + 72);
      v18 = *(_QWORD *)(v17 + 16);
      if ( v18 )
      {
        v16[2] = v18;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) + 24LL) = v16;
        v17 = *(_QWORD *)(a1 + 72);
      }
      *(_QWORD *)(v17 + 16) = v16;
      *(_QWORD *)(a1 + 72) = v16;
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(
        a1 + 64,
        (__int64)v16);
      std::vector<bool>::resize((__int64 *)(a1 + 32), (unsigned int)(*(_DWORD *)(a1 + 24) + 1));
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * ((unsigned __int64)*((unsigned int *)v16 + 8) >> 5)) |= 1 << (v16[4] & 0x1F);
      goto LABEL_40;
    }
LABEL_36:
    v14 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 8);
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(
      a1 + 64,
      (__int64)v14);
LABEL_40:
    --*(_DWORD *)(a1 + 28);
    return 1;
  }
  v3 = *(unsigned __int16 **)a1;
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
  {
    if ( *v3 == 92 )
    {
      v4 = v3 + 1;
      if ( v3 + 1 != *(unsigned __int16 **)(a1 + 16)
        && ((v2 & 8) == 0 && (unsigned __int16)(*v4 - 40) <= 1u || (v2 & 0x10) == 0 && ((*v4 - 123) & 0xFFFD) == 0) )
      {
        ++v3;
      }
    }
    *(_QWORD *)a1 = v3 + 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
  v6 = *(unsigned __int16 **)a1;
  v7 = *(_DWORD *)(a1 + 124);
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
  {
    if ( *v6 == 92 )
    {
      v8 = v6 + 1;
      if ( v6 + 1 != *(unsigned __int16 **)(a1 + 16) )
      {
        if ( (v9 = *(_DWORD *)(a1 + 128), (v9 & 8) == 0) && (unsigned __int16)(*v8 - 40) <= 1u
          || (v9 & 0x10) == 0 && ((*v8 - 123) & 0xFFFD) == 0 )
        {
          ++v6;
        }
      }
    }
    *(_QWORD *)a1 = v6 + 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
  switch ( v7 )
  {
    case ':':
      goto LABEL_36;
    case '!':
      LOBYTE(v11) = 1;
      break;
    case '=':
      v11 = 0LL;
      break;
    default:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v12, 0xEu);
      __debugbreak();
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_assert_group(a1, v11);
  --*(_DWORD *)(a1 + 28);
  return 0;
}

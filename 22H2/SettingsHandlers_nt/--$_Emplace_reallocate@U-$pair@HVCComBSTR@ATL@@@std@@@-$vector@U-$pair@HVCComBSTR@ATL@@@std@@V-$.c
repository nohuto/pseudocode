/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x180070FC8
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18006BC28 (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?_Umove@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@2@PEAU32@00@Z @ 0x180071A18 (-_Umove@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@st.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
char *__fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
        BSTR **a1,
        BSTR *a2,
        __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r15
  size_t v11; // rax
  size_t v12; // rcx
  void *v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // r14
  char *v17; // rbx
  OLECHAR *v18; // rcx
  BSTR v19; // rax
  UINT v20; // eax
  BSTR *v21; // r12
  BSTR *v22; // rsi
  _QWORD *v23; // rbx
  BSTR v24; // rax
  UINT v25; // eax
  _QWORD *i; // rsi
  BSTR *v27; // rbx
  BSTR *v28; // rsi
  unsigned __int64 v29; // rdx
  __int64 v31; // rcx
  __int64 v32; // [rsp+20h] [rbp-88h]
  unsigned __int64 v33; // [rsp+38h] [rbp-70h]
  __int64 v34; // [rsp+B0h] [rbp+8h]

  v5 = (char *)a2 - (char *)*a1;
  v6 = ((char *)a1[1] - (char *)*a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
LABEL_45:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v7 = v6 + 1;
  v8 = ((char *)a1[2] - (char *)*a1) >> 4;
  v9 = v8 >> 1;
  if ( v8 <= 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v6 + 1;
  }
  else
  {
    v10 = v6 + 1;
  }
  v11 = 16 * v10;
  if ( v10 > 0xFFFFFFFFFFFFFFFLL )
    v11 = -1LL;
  if ( v11 < 0x1000 )
  {
    if ( v11 )
      v16 = operator new(v11);
    else
      v16 = 0LL;
  }
  else
  {
    v12 = v11 + 39;
    if ( v11 + 39 < v11 )
      v12 = -1LL;
    v13 = operator new(v12);
    if ( !v13 )
    {
LABEL_44:
      _o__invalid_parameter_noinfo_noreturn(v15, v14);
      __debugbreak();
      goto LABEL_45;
    }
    v16 = (_QWORD *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v16 - 1) = v13;
  }
  v33 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  v17 = (char *)v16 + (v5 & 0xFFFFFFFFFFFFFFF0uLL);
  v34 = (__int64)(v17 + 16);
  try
  {
    *(_DWORD *)v17 = *(_DWORD *)a3;
    v18 = *(OLECHAR **)(a3 + 8);
    if ( v18 )
    {
      v20 = SysStringByteLen(v18);
      v19 = SysAllocStringByteLen(*(LPCSTR *)(a3 + 8), v20);
    }
    else
    {
      v19 = 0LL;
    }
    *((_QWORD *)v17 + 1) = v19;
    if ( *(_QWORD *)(a3 + 8) && !v19 )
      ATL::AtlThrowImpl(-2147024882);
    v32 = (__int64)v17;
    v21 = a1[1];
    if ( a2 == v21 )
    {
      v22 = *a1;
      v23 = v16;
      while ( v22 != v21 )
      {
        *(_DWORD *)v23 = *(_DWORD *)v22;
        v18 = v22[1];
        if ( v18 )
        {
          v25 = SysStringByteLen(v18);
          v24 = SysAllocStringByteLen((LPCSTR)v22[1], v25);
        }
        else
        {
          v24 = 0LL;
        }
        v23[1] = v24;
        if ( v22[1] )
        {
          if ( !v24 )
            ATL::AtlThrowImpl(-2147024882);
        }
        v23 += 2;
        v22 += 2;
      }
      for ( i = v23; i != v23; i += 2 )
        SysFreeString((BSTR)i[1]);
    }
    else
    {
      std::vector<std::pair<int,ATL::CComBSTR>>::_Umove(a1, *a1, a2, v16, v17);
      std::vector<std::pair<int,ATL::CComBSTR>>::_Umove(a1, a2, a1[1], v34, v16);
    }
  }
  catch ( ... )
  {
    std::vector<std::pair<int,ATL::CComBSTR>>::_Destroy((__int64)v18, v32, v34);
    std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>::deallocate(
      v31,
      v16,
      v10);
    throw;
  }
  v27 = *a1;
  if ( *a1 )
  {
    v28 = a1[1];
    if ( v27 != v28 )
    {
      do
      {
        SysFreeString(v27[1]);
        v27 += 2;
      }
      while ( v27 != v28 );
      v27 = *a1;
    }
    v29 = ((char *)a1[2] - (char *)v27) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v29 < 0x1000 )
      goto LABEL_42;
    v14 = v29 + 39;
    v15 = (__int64)*(v27 - 1);
    if ( (unsigned __int64)v27 - v15 - 8 <= 0x1F )
    {
      v27 = (BSTR *)*(v27 - 1);
LABEL_42:
      operator delete(v27);
      goto LABEL_43;
    }
    goto LABEL_44;
  }
LABEL_43:
  *a1 = (BSTR *)v16;
  a1[1] = (BSTR *)&v16[2 * v7];
  a1[2] = (BSTR *)&v16[2 * v10];
  return (char *)v16 + v33;
}

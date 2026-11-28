/*
 * XREFs of ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18003733C
 * Callers:
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800277E4 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180027DB0 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x18003AB7C (--$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@V-$allocator@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
char *__fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
        char ***a1,
        char **a2,
        __int64 a3)
{
  signed __int64 v6; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  size_t v12; // rdx
  size_t v13; // rcx
  void *v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdi
  char *v18; // r15
  char **v19; // rdx
  _QWORD *v20; // r8
  char **v21; // rcx
  __int64 v22; // rcx
  char **v23; // rbx
  char **v24; // r12
  unsigned __int64 v25; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // [rsp+20h] [rbp-58h]
  char **v29; // [rsp+80h] [rbp+8h]
  __int64 v30; // [rsp+98h] [rbp+20h]

  v6 = (char *)a2 - (char *)*a1;
  v7 = ((char *)a1[1] - (char *)*a1) >> 7;
  if ( v7 == 0x1FFFFFFFFFFFFFFLL )
LABEL_30:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = ((char *)a1[2] - (char *)*a1) >> 7;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v30 = v11;
  v28 = v11 << 7;
  v12 = v11 << 7;
  if ( v11 > 0x1FFFFFFFFFFFFFFLL )
    v12 = -1LL;
  if ( v12 < 0x1000 )
  {
    if ( v12 )
      v17 = operator new(v12);
    else
      v17 = 0LL;
  }
  else
  {
    v13 = v12 + 39;
    if ( v12 + 39 < v12 )
      v13 = -1LL;
    v14 = operator new(v13);
    if ( !v14 )
    {
LABEL_29:
      _o__invalid_parameter_noinfo_noreturn(v16, v15);
      __debugbreak();
      goto LABEL_30;
    }
    v17 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v17 - 1) = v14;
  }
  v18 = (char *)v17 + (v6 & 0xFFFFFFFFFFFFFF80uLL);
  try
  {
    std::wstring::wstring(v18, a3);
    std::wstring::wstring((_QWORD *)v18 + 4, a3 + 32);
    std::wstring::wstring((_QWORD *)v18 + 8, a3 + 64);
    std::wstring::wstring((_QWORD *)v18 + 12, a3 + 96);
    v29 = (char **)((char *)v17 + (v6 & 0xFFFFFFFFFFFFFF80uLL));
    v19 = a1[1];
    v20 = v17;
    v21 = *a1;
    if ( a2 != v19 )
    {
      std::_Uninitialized_move<SystemSettings::Accessibility::BrailleDeviceInfo *,SystemSettings::Accessibility::BrailleDeviceInfo *,std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(
        v21,
        a2,
        v17);
      v29 = (char **)v17;
      v20 = v18 + 128;
      v19 = a1[1];
      v21 = a2;
    }
    std::_Uninitialized_move<SystemSettings::Accessibility::BrailleDeviceInfo *,SystemSettings::Accessibility::BrailleDeviceInfo *,std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(
      v21,
      v19,
      v20);
  }
  catch ( ... )
  {
    std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Destroy(v22, v29, (char **)v18 + 16);
    std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>::deallocate(v27, v17, v30);
    throw;
  }
  v23 = *a1;
  if ( *a1 )
  {
    v24 = a1[1];
    if ( v23 != v24 )
    {
      do
      {
        std::wstring::~wstring(v23 + 12);
        std::wstring::~wstring(v23 + 8);
        std::wstring::~wstring(v23 + 4);
        std::wstring::~wstring(v23);
        v23 += 16;
      }
      while ( v23 != v24 );
      v23 = *a1;
    }
    v25 = ((char *)a1[2] - (char *)v23) & 0xFFFFFFFFFFFFFF80uLL;
    if ( v25 < 0x1000 )
      goto LABEL_27;
    v15 = v25 + 39;
    v16 = (__int64)*(v23 - 1);
    if ( (unsigned __int64)v23 - v16 - 8 <= 0x1F )
    {
      v23 = (char **)*(v23 - 1);
LABEL_27:
      operator delete(v23);
      goto LABEL_28;
    }
    goto LABEL_29;
  }
LABEL_28:
  *a1 = (char **)v17;
  a1[1] = (char **)&v17[16 * v8];
  a1[2] = (char **)((char *)v17 + v28);
  return v18;
}

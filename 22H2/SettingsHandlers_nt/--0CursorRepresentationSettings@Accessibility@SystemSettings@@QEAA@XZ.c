/*
 * XREFs of ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800298D8
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180021980 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@2@@std@@QEAAAEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18003249C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4BrailleCursorRepresenta.c)
 *     ??A?$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@Z @ 0x180032584 (--A-$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800349A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800377D0 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800449DC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=18
SystemSettings::Accessibility::CursorRepresentationSettings *__fastcall SystemSettings::Accessibility::CursorRepresentationSettings::CursorRepresentationSettings(
        SystemSettings::Accessibility::CursorRepresentationSettings *this)
{
  char *v2; // r14
  _QWORD *v3; // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned __int32 USValueW; // eax
  unsigned int pcbData; // [rsp+28h] [rbp-39h]
  char *v29; // [rsp+48h] [rbp-19h] BYREF
  int pvData; // [rsp+50h] [rbp-11h] BYREF
  DWORD v31[2]; // [rsp+58h] [rbp-9h] BYREF
  SystemSettings::Accessibility::CursorRepresentationSettings *v32; // [rsp+60h] [rbp-1h]
  char *Src[4]; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v32 = this;
  *(_DWORD *)this = 0;
  v2 = (char *)this + 8;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v3 = (_QWORD *)((char *)this + 32);
  *(_QWORD *)v31 = (char *)this + 32;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v4 = operator new(0x48uLL);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *v3 = v4;
  v29 = (char *)this + 48;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v5 = operator new(0x48uLL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *((_QWORD *)this + 6) = v5;
  LODWORD(v29) = 0;
  v6 = std::operator+<unsigned short>(Src, &unk_180342928, L"Dots78");
  v7 = std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
         v3,
         &v29);
  std::wstring::operator=(v7, v6);
  std::wstring::~wstring(Src);
  LODWORD(v29) = 1;
  v8 = std::operator+<unsigned short>(Src, &unk_180342928, L"Dots87BetweenCells");
  v9 = std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
         v3,
         &v29);
  std::wstring::operator=(v9, v8);
  std::wstring::~wstring(Src);
  LODWORD(v29) = 2;
  v10 = std::operator+<unsigned short>(Src, &unk_180342928, L"Dot8");
  v11 = std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
          v3,
          &v29);
  std::wstring::operator=(v11, v10);
  std::wstring::~wstring(Src);
  LODWORD(v29) = 3;
  v12 = std::operator+<unsigned short>(Src, &unk_180342928, L"AllDots");
  v13 = std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
          v3,
          &v29);
  std::wstring::operator=(v13, v12);
  std::wstring::~wstring(Src);
  LODWORD(v29) = 4;
  v14 = std::operator+<unsigned short>(Src, &unk_180342928, L"NoCursor");
  v15 = std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
          v3,
          &v29);
  std::wstring::operator=(v15, v14);
  std::wstring::~wstring(Src);
  std::operator+<unsigned short>(Src, &unk_180342928, L"Dots78");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[]((int)this + 48) = 0;
  std::wstring::~wstring(Src);
  std::operator+<unsigned short>(Src, &unk_180342928, L"Dots87BetweenCells");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[]((int)this + 48) = 1;
  std::wstring::~wstring(Src);
  std::operator+<unsigned short>(Src, &unk_180342928, L"Dot8");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[]((int)this + 48) = 2;
  std::wstring::~wstring(Src);
  std::operator+<unsigned short>(Src, &unk_180342928, L"AllDots");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[]((int)this + 48) = 3;
  std::wstring::~wstring(Src);
  std::operator+<unsigned short>(Src, &unk_180342928, L"NoCursor");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[]((int)this + 48) = 4;
  std::wstring::~wstring(Src);
  v16 = std::operator+<unsigned short>(Src, &unk_180342928, L"Dots78");
  v17 = *((_QWORD *)v2 + 1);
  if ( *((_QWORD *)v2 + 2) == v17 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(v2, v17, v16);
  }
  else
  {
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
    *(_OWORD *)v17 = *(_OWORD *)v16;
    *(_OWORD *)(v17 + 16) = *(_OWORD *)(v16 + 16);
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 7LL;
    *(_WORD *)v16 = 0;
    *((_QWORD *)v2 + 1) += 32LL;
  }
  std::wstring::~wstring(Src);
  v18 = std::operator+<unsigned short>(Src, &unk_180342928, L"Dots87BetweenCells");
  v19 = *((_QWORD *)v2 + 1);
  if ( *((_QWORD *)v2 + 2) == v19 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(v2, v19, v18);
  }
  else
  {
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_QWORD *)(v19 + 24) = 0LL;
    *(_OWORD *)v19 = *(_OWORD *)v18;
    *(_OWORD *)(v19 + 16) = *(_OWORD *)(v18 + 16);
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_QWORD *)(v18 + 24) = 7LL;
    *(_WORD *)v18 = 0;
    *((_QWORD *)v2 + 1) += 32LL;
  }
  std::wstring::~wstring(Src);
  v20 = std::operator+<unsigned short>(Src, &unk_180342928, L"Dot8");
  v21 = *((_QWORD *)v2 + 1);
  if ( *((_QWORD *)v2 + 2) == v21 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(v2, v21, v20);
  }
  else
  {
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_QWORD *)(v21 + 24) = 0LL;
    *(_OWORD *)v21 = *(_OWORD *)v20;
    *(_OWORD *)(v21 + 16) = *(_OWORD *)(v20 + 16);
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_QWORD *)(v20 + 24) = 7LL;
    *(_WORD *)v20 = 0;
    *((_QWORD *)v2 + 1) += 32LL;
  }
  std::wstring::~wstring(Src);
  v22 = std::operator+<unsigned short>(Src, &unk_180342928, L"AllDots");
  v23 = *((_QWORD *)v2 + 1);
  if ( *((_QWORD *)v2 + 2) == v23 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(v2, v23, v22);
  }
  else
  {
    *(_QWORD *)(v23 + 16) = 0LL;
    *(_QWORD *)(v23 + 24) = 0LL;
    *(_OWORD *)v23 = *(_OWORD *)v22;
    *(_OWORD *)(v23 + 16) = *(_OWORD *)(v22 + 16);
    *(_QWORD *)(v22 + 16) = 0LL;
    *(_QWORD *)(v22 + 24) = 7LL;
    *(_WORD *)v22 = 0;
    *((_QWORD *)v2 + 1) += 32LL;
  }
  std::wstring::~wstring(Src);
  v24 = std::operator+<unsigned short>(Src, &unk_180342928, L"NoCursor");
  v25 = *((_QWORD *)v2 + 1);
  if ( *((_QWORD *)v2 + 2) == v25 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(v2, v25, v24);
  }
  else
  {
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_QWORD *)(v25 + 24) = 0LL;
    *(_OWORD *)v25 = *(_OWORD *)v24;
    *(_OWORD *)(v25 + 16) = *(_OWORD *)(v24 + 16);
    *(_QWORD *)(v24 + 16) = 0LL;
    *(_QWORD *)(v24 + 24) = 7LL;
    *(_WORD *)v24 = 0;
    *((_QWORD *)v2 + 1) += 32LL;
  }
  std::wstring::~wstring(Src);
  pvData = 0;
  v31[0] = 4;
  USValueW = SHRegGetUSValueW(
               L"Software\\Microsoft\\Narrator\\NoRoam",
               L"BrailleCursorRepresentation",
               0LL,
               &pvData,
               v31,
               0,
               0LL,
               0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x628,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
    *((_DWORD *)this + 1) = *(_DWORD *)this;
  }
  else
  {
    *((_DWORD *)this + 1) = pvData;
  }
  return this;
}

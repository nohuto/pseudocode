/*
 * XREFs of ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1801AAF70
 * Callers:
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x18018FE30 (-GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801AB378 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 *     ??$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801ABB38 (--$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance(
        HSTRING string,
        int a2,
        char **a3,
        struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry **a4)
{
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 result; // rax
  int ToolSummary; // eax
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rax
  HSTRING *v15; // rbx
  HRESULT v16; // eax
  unsigned __int32 v17; // ebx
  __int64 v18; // rcx
  struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-58h] BYREF
  char *Src[2]; // [rsp+28h] [rbp-50h] BYREF
  __m128i si128; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    *a4 = 0LL;
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry,>(&v21);
    if ( !v21 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)0x8007000ELL);
      v9 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v9 + 32) + 16LL))(v9 + 32);
      }
      return 2147942414LL;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    ToolSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(a3 + 9, Src);
    if ( ToolSummary < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)ToolSummary);
    std::wstring::operator=((char **)(v21 + 288), Src, v12);
    v14 = v21;
    v15 = (HSTRING *)(v21 + 248);
    if ( !string || string != *v15 )
    {
      WindowsDeleteString(*v15);
      *v15 = 0LL;
      v16 = WindowsDuplicateString(string, v15);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v16);
        std::wstring::~wstring(Src);
        v18 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(v18 + 32) + 16LL))(v18 + 32);
        }
        return v17;
      }
      v14 = v21;
    }
    *(_DWORD *)(v14 + 320) = a2;
    std::wstring::operator=((char **)(v21 + 256), a3 + 5, v13);
    v19 = (struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)v21;
    v21 = 0LL;
    *a4 = v19;
    std::wstring::~wstring(Src);
    v20 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v20 + 32) + 16LL))(v20 + 32);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ercustomapptoolcollectionentry.cpp",
                           v8);
  }
  return result;
}

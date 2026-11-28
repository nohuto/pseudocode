/*
 * XREFs of ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801AC14C
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180191010 (-GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x1801ABE10 (-GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEA.c)
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x1801AC0E8 (-GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemS.c)
 *     ??$_Emplace_reallocate@AEBQEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBGAEBQEBG@Z @ 0x1801AC860 (--$_Emplace_reallocate@AEBQEBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBGAEBQE.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetClickBaseKey_PossibleValues(
        struct IInspectable **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int BaseKey_PossibleValues_ResourceVector; // eax
  unsigned int v6; // ebx
  void *v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  const char *v14; // r9
  _BYTE *v15; // rdi
  int PossibleValues; // eax
  unsigned int v17; // esi
  _BYTE *v18; // rax
  _BYTE *v19; // rax
  unsigned __int64 v20; // rdx
  __int128 Block; // [rsp+20h] [rbp-28h] BYREF
  __int64 v22; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v24; // [rsp+50h] [rbp+8h]

  *a1 = 0LL;
  Block = 0LL;
  v22 = 0LL;
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetBaseKey_PossibleValues_ResourceVector(
                                            (__int64)&Block,
                                            a2,
                                            a3,
                                            a4);
  v6 = BaseKey_PossibleValues_ResourceVector;
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)BaseKey_PossibleValues_ResourceVector);
    v7 = (void *)Block;
    if ( !(_QWORD)Block )
      return v6;
    v8 = (v22 - Block) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v8 < 0x1000 || (v9 = v8 + 39, v7 = *(void **)(Block - 8), (unsigned __int64)(Block - (_QWORD)v7 - 8) <= 0x1F) )
    {
      operator delete(v7);
      return v6;
    }
    goto LABEL_23;
  }
  v11 = v22;
  v12 = *((_QWORD *)&Block + 1);
  if ( v22 == *((_QWORD *)&Block + 1) )
  {
    try
    {
      std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const * const &>(&Block);
      v11 = v22;
      v13 = *((_QWORD *)&Block + 1);
    }
    catch ( ... )
    {
      v24 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x114,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
              v14);
      v7 = (void *)Block;
      if ( !(_QWORD)Block )
        return v24;
      v20 = (v22 - Block) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( v20 >= 0x1000 )
      {
        v9 = v20 + 39;
        v7 = *(void **)(Block - 8);
        if ( (unsigned __int64)(Block - (_QWORD)v7 - 8) > 0x1F )
          goto LABEL_23;
      }
LABEL_24:
      operator delete(v7);
      return v24;
    }
  }
  else
  {
    **((_QWORD **)&Block + 1) = off_180334848;
    v13 = v12 + 8;
    *((_QWORD *)&Block + 1) = v13;
  }
  v15 = (_BYTE *)Block;
  PossibleValues = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                     (const unsigned __int16 **const)Block,
                     (v13 - (__int64)Block) >> 3,
                     a1);
  v17 = PossibleValues;
  if ( PossibleValues < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)PossibleValues);
    if ( !v15 )
      return v17;
    v18 = v15;
    if ( ((v11 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF8uLL) < 0x1000
      || (v15 = (_BYTE *)*((_QWORD *)v15 - 1), (unsigned __int64)(v18 - v15 - 8) <= 0x1F) )
    {
      operator delete(v15);
      return v17;
    }
LABEL_23:
    _o__invalid_parameter_noinfo_noreturn(v7, v9);
    __debugbreak();
    goto LABEL_24;
  }
  if ( v15 )
  {
    v19 = v15;
    if ( ((v11 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v15 = (_BYTE *)*((_QWORD *)v15 - 1);
      if ( (unsigned __int64)(v19 - v15 - 8) > 0x1F )
        goto LABEL_23;
    }
    operator delete(v15);
  }
  return 0LL;
}

/*
 * XREFs of ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801ACD38
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180191DF0 (-GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x1801ACBF0 (-GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEA.c)
 *     ??$_Emplace_reallocate@AEBQEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBGAEBQEBG@Z @ 0x1801AD640 (--$_Emplace_reallocate@AEBQEBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBGAEBQE.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues(
        struct IInspectable **a1)
{
  _QWORD *v2; // rbx
  unsigned __int64 v3; // rdi
  _QWORD *v4; // rdx
  const char *v5; // r9
  void *v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  int PossibleValues; // eax
  unsigned int v11; // esi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int128 Block; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v15; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v17; // [rsp+50h] [rbp+8h]

  *a1 = 0LL;
  Block = 0LL;
  v2 = 0LL;
  v15 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  while ( (int)v3 < 8 )
  {
    if ( v2 == v4 )
    {
      try
      {
        std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const * const &>(&Block);
        v2 = v15;
        v4 = (_QWORD *)*((_QWORD *)&Block + 1);
      }
      catch ( ... )
      {
        v17 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0xF1,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
                v5);
        v6 = (void *)Block;
        if ( !(_QWORD)Block )
          return v17;
        v7 = ((unsigned __int64)v15 - Block) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v7 < 0x1000
          || (v8 = v7 + 39, v6 = *(void **)(Block - 8), (unsigned __int64)(Block - (_QWORD)v6 - 8) <= 0x1F) )
        {
          operator delete(v6);
          return v17;
        }
LABEL_20:
        _o__invalid_parameter_noinfo_noreturn(v6, v8);
        __debugbreak();
LABEL_21:
        operator delete((void *)v3);
        return 0LL;
      }
    }
    else
    {
      *v4++ = (&off_180342D50)[3 * (int)v3];
      *((_QWORD *)&Block + 1) = v4;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  v3 = Block;
  PossibleValues = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                     (const unsigned __int16 **const)Block,
                     (__int64)((__int64)v4 - Block) >> 3,
                     a1);
  v11 = PossibleValues;
  if ( PossibleValues < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)PossibleValues);
    if ( v3 )
    {
      v12 = v3;
      if ( (((unsigned __int64)v2 - v3) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
      {
        v3 = *(_QWORD *)(v3 - 8);
        if ( v12 - v3 - 8 > 0x1F )
          goto LABEL_20;
      }
      operator delete((void *)v3);
    }
    return v11;
  }
  if ( v3 )
  {
    v13 = v3;
    if ( (((unsigned __int64)v2 - v3) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v3 = *(_QWORD *)(v3 - 8);
      if ( v13 - v3 - 8 > 0x1F )
        goto LABEL_20;
    }
    goto LABEL_21;
  }
  return 0LL;
}

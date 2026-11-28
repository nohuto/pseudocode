/*
 * XREFs of ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x180357AB0
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180357D10 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilePathCharacterMissingQuickAccess@@@details@wil@@QEAA_NXZ @ 0x18012B378 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilePathCharacterMissin.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802CF7D8 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall AddLtrEscapeCharacters(unsigned __int16 *a1, unsigned __int16 *a2)
{
  WCHAR v4; // ax
  LPWSTR v5; // rdi
  signed int v6; // ebx
  __int64 v7; // rdx
  LPWSTR v9; // rax
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  __int64 v12; // rax
  unsigned __int16 *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // r9
  unsigned __int16 v17; // ax
  unsigned __int16 *v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v4 = *a1;
  v5 = a1;
  if ( !*a1 )
    return 0LL;
  while ( v4 != 92 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FilePathCharacterMissingQuickAccess>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_FilePathCharacterMissingQuickAccess>::GetImpl'::`2'::impl) )
    {
      if ( (unsigned __int16)(*v5 + 9216) > 0x3FFu || v5 <= a1 )
      {
        if ( (unsigned __int16)(*v5 + 10240) <= 0x3FFu )
        {
          v6 = -2147418113;
          v7 = 92LL;
          goto LABEL_8;
        }
        v6 = StringCchCatNW(a2, 260LL, (size_t *)v5, 1uLL);
        if ( v6 < 0 )
        {
          v7 = 97LL;
          goto LABEL_8;
        }
      }
      else
      {
        v6 = StringCchCatNW(a2, 260LL, (size_t *)(v5 - 1), 2uLL);
        if ( v6 < 0 )
        {
          v7 = 84LL;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v9 = CharNextW(v5);
      v6 = StringCchCatNW(a2, 260LL, (size_t *)v5, v9 - v5);
      if ( v6 < 0 )
      {
        v7 = 102LL;
        goto LABEL_8;
      }
    }
LABEL_29:
    v5 = CharNextW(v5);
    v4 = *v5;
    if ( !*v5 )
      return 0LL;
  }
  v10 = 260LL;
  v11 = a2;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  v6 = v10 == 0 ? 0x80070057 : 0;
  if ( v10 )
    v12 = 260 - v10;
  else
    v12 = 0LL;
  if ( v10 )
  {
    v13 = &a2[v12];
    v14 = 260 - v12;
    if ( v12 != 260 )
    {
      v15 = 2147483646LL;
      v16 = (char *)(&unk_180629198 - (_UNKNOWN *)v13);
      do
      {
        if ( !v15 )
          break;
        v17 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v16);
        if ( !v17 )
          break;
        *v13 = v17;
        --v15;
        ++v13;
        --v14;
      }
      while ( v14 );
    }
    v18 = v13 - 1;
    if ( v14 )
      v18 = v13;
    *v18 = 0;
    v6 = v14 == 0 ? 0x8007007A : 0;
    if ( v14 )
      goto LABEL_29;
  }
  v7 = 108LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\pathcontrol.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}

/*
 * XREFs of ?ValidateKGL@CQueryKnownGameList@@AAEJK@Z @ 0x100B2D00
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QAEJPBG@Z @ 0x100B358C (-RuntimeClassInitialize@CQueryKnownGameList@@QAEJPBG@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CQueryKnownGameList::ValidateKGL(CQueryKnownGameList *this, unsigned int a2)
{
  CQueryKnownGameList *v2; // edi
  unsigned int v3; // edx
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // ecx
  __crt_locale_pointers *v7; // eax
  int v8; // eax
  int v9; // edx
  unsigned int v10; // ebx
  int (__stdcall *v11)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // esi
  int *v12; // ecx
  int v13; // esi
  unsigned int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // esi
  __crt_locale_pointers *v18; // eax
  int v19; // edi
  wint_t v20; // ax
  int v21; // edi
  unsigned int v23; // [esp+0h] [ebp-38h]
  unsigned int v24; // [esp+0h] [ebp-38h]
  char *v25; // [esp+4h] [ebp-34h]
  const char *v26; // [esp+4h] [ebp-34h]
  int v27; // [esp+8h] [ebp-30h]
  _locale_t Locale; // [esp+Ch] [ebp-2Ch]
  __crt_locale_pointers *Localea; // [esp+Ch] [ebp-2Ch]
  unsigned int v30; // [esp+10h] [ebp-28h] BYREF
  CQueryKnownGameList *v31; // [esp+14h] [ebp-24h]
  unsigned int v32; // [esp+18h] [ebp-20h]
  int v33; // [esp+1Ch] [ebp-1Ch] BYREF
  int v34; // [esp+20h] [ebp-18h]
  unsigned int v35; // [esp+24h] [ebp-14h]
  unsigned int v36; // [esp+28h] [ebp-10h]
  _DWORD v37[2]; // [esp+2Ch] [ebp-Ch]

  v2 = this;
  v31 = this;
  if ( !*((_DWORD *)this + 7) )
    goto LABEL_35;
  v3 = *((_DWORD *)this + 8);
  if ( v3 >= a2 )
    goto LABEL_35;
  v4 = *((_DWORD *)this + 9);
  if ( v4 >= a2 )
    goto LABEL_35;
  v5 = *((_DWORD *)this + 6);
  v6 = *((_DWORD *)this + 10);
  if ( v5 == 5 )
  {
    if ( v6 == 16 )
      goto LABEL_6;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80070057,
      v23,
      v25,
      v27);
    return -2147024809;
  }
  if ( v6 < 0x10 )
    goto LABEL_35;
  if ( v5 < 2 )
    goto LABEL_7;
LABEL_6:
  if ( *((_DWORD *)v2 + 12) > 2u )
    goto LABEL_35;
LABEL_7:
  if ( v5 >= 3 && (unsigned __int16)(*((_WORD *)v2 + 27) - 1) > 8u )
    goto LABEL_35;
  v7 = (__crt_locale_pointers *)SizeTAdd(v3, *((_DWORD *)v2 + 9), (int *)&v30, v23, (unsigned int *)v25);
  Locale = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v7,
      v24,
      v26,
      v27);
    return (int)Locale;
  }
  if ( v30 >= a2 || (v8 = v4 / *((_DWORD *)v2 + 10), v9 = v4 % *((_DWORD *)v2 + 10), v32 = v8, v9) )
  {
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80070057,
      v24,
      v26,
      v27);
    return -2147024809;
  }
  v10 = 0;
  if ( !v8 )
    return 0;
  while ( 1 )
  {
    v11 = *(int (__stdcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_DWORD *)v2 + 44);
    if ( v11 == CQueryKnownGameList::GetTOCByIndex )
    {
      if ( v10 < *((_DWORD *)v2 + 190) )
      {
        v12 = (int *)(*((_DWORD *)v2 + 182) + v10 * *((_DWORD *)v2 + 10));
        v13 = 0;
        v33 = *v12;
        v34 = v12[1];
        v14 = v12[2];
        v35 = v14;
        v15 = v12[3];
        v36 = v15;
        goto LABEL_16;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)0x8000000B,
        v24,
        v26,
        v27);
      v13 = -2147483637;
    }
    else
    {
      v13 = ((int (__thiscall *)(_DWORD, CQueryKnownGameList *, unsigned int, int *))v11)(
              *(_DWORD *)(*(_DWORD *)v2 + 44),
              v2,
              v10,
              &v33);
    }
    v14 = v35;
    v15 = v36;
LABEL_16:
    if ( v13 < 0 )
      break;
    if ( v14 >= a2 || v15 >= a2 )
      goto LABEL_46;
    v16 = v14 + v15;
    if ( v16 < v14 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)0x80070216,
        v24,
        v26,
        v27);
      return -2147024362;
    }
    if ( v16 > a2 )
      goto LABEL_46;
    if ( v10 && (_WORD)v33 )
    {
      v17 = 0;
      v18 = __create_locale(0, "C");
      Localea = v18;
      while ( v17 < 4 )
      {
        v19 = __towlower_l(*((_WORD *)v37 + v17), v18);
        v20 = __towlower_l(*((_WORD *)&v33 + v17++), Localea);
        v21 = v19 - v20;
        v18 = Localea;
        if ( v21 )
          goto LABEL_26;
      }
      v21 = v17 != 4;
LABEL_26:
      __free_locale(v18);
      if ( v21 >= 0 )
        goto LABEL_46;
      v2 = v31;
    }
    ++v10;
    v37[0] = v33;
    v37[1] = v34;
    if ( v10 >= v32 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (void *)v13,
    v24,
    v26,
    v27);
  return v13;
}

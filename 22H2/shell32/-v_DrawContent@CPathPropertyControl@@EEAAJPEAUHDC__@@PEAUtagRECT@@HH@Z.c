/*
 * XREFs of ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180357D10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x180357AB0 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x180429720 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 */

__int64 __fastcall CPathPropertyControl::v_DrawContent(
        unsigned __int16 **this,
        HDC a2,
        struct tagRECT *a3,
        int a4,
        int a5)
{
  UINT format; // edi
  char *v9; // r8
  int v10; // ebx
  __int64 v11; // rdx
  unsigned __int16 *v13; // rdx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-468h] BYREF
  unsigned __int16 v15[264]; // [rsp+240h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+0h]

  format = CPropertyControlBase::v_GetDrawTextFlags((CPropertyControlBase *)this, a4, a5, a2);
  if ( a5 )
  {
    v13 = this[41];
  }
  else
  {
    v9 = (char *)this[41];
    if ( !v9 || !*(_WORD *)v9 )
      return 0LL;
    v10 = StringCchCopyW((char *)pszPath, 260LL, v9);
    if ( v10 < 0 )
    {
      v11 = 121LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\pathcontrol.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    PathCompactPathW(a2, pszPath, a3->right - a3->left);
    if ( (format & 0x20000) != 0 )
      format = format & 0xFFFDFFFD | 2;
    if ( (int)AddLtrEscapeCharacters(pszPath, v15) < 0 )
    {
      v10 = StringCchCopyW((char *)v15, 260LL, (char *)pszPath);
      if ( v10 < 0 )
      {
        v11 = 133LL;
        goto LABEL_6;
      }
    }
    v13 = v15;
  }
  DrawTextExW(a2, v13, -1, a3, format, 0LL);
  return 0LL;
}

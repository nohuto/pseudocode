/*
 * XREFs of ?SendKeyboardKeyCombo@ClickNoteCommon@@SGJGGG@Z @ 0x103FDD17
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __stdcall ClickNoteCommon::SendKeyboardKeyCombo(unsigned __int16 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  size_t v4; // [esp-4h] [ebp-B8h]
  tagINPUT pInputs; // [esp+8h] [ebp-ACh] BYREF
  int v6; // [esp+40h] [ebp-74h]
  unsigned __int16 v7; // [esp+44h] [ebp-70h]
  int v8; // [esp+48h] [ebp-6Ch]
  int v9; // [esp+5Ch] [ebp-58h]
  __int16 v10; // [esp+60h] [ebp-54h]
  int v11; // [esp+64h] [ebp-50h]
  int v12; // [esp+78h] [ebp-3Ch]
  __int16 v13; // [esp+7Ch] [ebp-38h]
  int v14; // [esp+80h] [ebp-34h]
  int v15; // [esp+94h] [ebp-20h]
  unsigned __int16 v16; // [esp+98h] [ebp-1Ch]
  int v17; // [esp+9Ch] [ebp-18h]
  int retaddr; // [esp+B8h] [ebp+4h]

  LODWORD(v4) = 168;
  memset(&pInputs, 0, v4);
  v7 = a1;
  v16 = a1;
  pInputs.type = 1;
  *((_WORD *)&pInputs.hi + 12) = 16;
  v10 = 16;
  *((_WORD *)&pInputs.type + 2) = 91;
  pInputs.mi.dx = 0;
  *((_DWORD *)&pInputs.hi + 5) = 1;
  *((_DWORD *)&pInputs.hi + 7) = 0;
  v6 = 1;
  v8 = 0;
  v9 = 1;
  v11 = 2;
  v12 = 1;
  v13 = 91;
  v14 = 2;
  v15 = 1;
  v17 = 2;
  if ( SendInput(6u, &pInputs, 28) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
             (void *)pInputs.type,
             *(&pInputs.type + 1),
             (const char *)pInputs.mi.dx);
}

/*
 * XREFs of ?ReadLinkedKey@DesktopData@@AAEJPAUIStream@@@Z @ 0x6995367A
 * Callers:
 *     ?Deserialize@DesktopData@@UAGJPAUIStream@@@Z @ 0x69953710 (-Deserialize@DesktopData@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?StreamHelper_ReadString@@YGJPAUIStream@@PAPAG@Z @ 0x699534A0 (-StreamHelper_ReadString@@YGJPAUIStream@@PAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall DesktopData::ReadLinkedKey(DesktopData *this, struct IStream *a2)
{
  void *v2; // eax
  void *v3; // esi
  _DWORD *v4; // edi
  unsigned int v6; // [esp+0h] [ebp-3Ch]
  const char *v7; // [esp+4h] [ebp-38h]
  int v8; // [esp+8h] [ebp-34h]
  _BYTE v9[4]; // [esp+10h] [ebp-2Ch] BYREF
  DWORD LastError; // [esp+14h] [ebp-28h]
  void (__stdcall *v11)(LPVOID); // [esp+18h] [ebp-24h] BYREF
  _DWORD *v12; // [esp+1Ch] [ebp-20h]
  unsigned int v13; // [esp+20h] [ebp-1Ch] BYREF
  char v14; // [esp+24h] [ebp-18h]
  _DWORD v15[4]; // [esp+28h] [ebp-14h] BYREF
  int v16; // [esp+38h] [ebp-4h]

  v13 = 0;
  v12 = (_DWORD *)((char *)this + 12);
  v14 = 1;
  v16 = 0;
  v2 = StreamHelper_ReadString(a2, &v13);
  v16 = -1;
  v3 = v2;
  if ( v14 )
  {
    v4 = v12;
    if ( *v12 )
    {
      v15[0] = *v12;
      v9[0] = 0;
      LastError = GetLastError();
      v11 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, v15);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v9);
    }
    *v4 = v13;
  }
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    v3,
    v6,
    v7,
    v8);
  return v3;
}

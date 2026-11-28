/*
 * XREFs of ?RuntimeClassInitialize@BadgeWindow@@QAEJXZ @ 0x1023B983
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindow@@@Z @ 0x1023A9AD (--$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureWindow@BadgeWindow@@AAEJXZ @ 0x1023AFA3 (-EnsureWindow@BadgeWindow@@AAEJXZ.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?RemoveFontMemResourceEx@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x1023BD50 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-RemoveFontMemResourceEx@@YGH0@ZU-$integral_constan.c)
 */

void *__usercall BadgeWindow::RuntimeClassInitialize@<eax>(BadgeWindow *this@<ecx>, unsigned int a2@<ebx>)
{
  void *v3; // eax
  void *v4; // esi
  HRSRC ResourceW; // eax
  HRSRC v7; // esi
  int v8; // esi
  HGLOBAL Resource; // ebx
  DWORD v10; // esi
  void *v11; // eax
  HANDLE v12; // eax
  int v13; // ecx
  HANDLE v14; // esi
  const char *v16; // [esp+0h] [ebp-Ch]
  const char *v17; // [esp+4h] [ebp-8h]
  DWORD pNumFonts; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = (void *)BadgeWindow::EnsureWindow(this);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      102,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      v3,
      (unsigned int)v16,
      v17,
      pNumFonts);
    return v4;
  }
  ResourceW = FindResourceW((HMODULE)&_ImageBase, (LPCWSTR)0x3333, L"BINARY");
  v7 = ResourceW;
  if ( ResourceW )
  {
    Resource = LoadResource((HMODULE)&_ImageBase, ResourceW);
    if ( Resource )
    {
      v10 = SizeofResource((HMODULE)&_ImageBase, v7);
      if ( v10 )
      {
        v11 = LockResource(Resource);
        if ( v11 )
        {
          v12 = AddFontMemResourceEx(v11, v10, 0, &pNumFonts);
          v13 = *((_DWORD *)this + 24);
          v14 = v12;
          if ( v13 && v13 != -1 )
            wil::details::resource_policy<void *,int (__stdcall *)(void *),&int RemoveFontMemResourceEx(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
          *((_DWORD *)this + 24) = v14;
          if ( v14 && v14 != (HANDLE)-1 )
            return 0;
          v8 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            125,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
            (void *)0x80004005,
            a2,
            v16,
            (int)v17);
        }
        else
        {
          v8 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            116,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
            (void *)0x80070057,
            a2,
            v16,
            (int)v17);
        }
      }
      else
      {
        v8 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          113,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (void *)0x80070057,
          a2,
          v16,
          (int)v17);
      }
    }
    else
    {
      v8 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        110,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (void *)0x80070057,
        a2,
        v16,
        (int)v17);
    }
  }
  else
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      107,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (void *)0x80070057,
      a2,
      v16,
      (int)v17);
  }
  return (void *)v8;
}

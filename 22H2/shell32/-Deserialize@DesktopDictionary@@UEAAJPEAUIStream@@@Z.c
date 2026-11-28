/*
 * XREFs of ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z @ 0x1800BC8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800BC980 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800BD520 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802D6FE0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall DesktopDictionary::Deserialize(DesktopDictionary *this, struct IStream *a2)
{
  int v4; // eax
  int Desktops; // ebx
  int v6; // eax
  __int64 v8; // rdx
  char v9[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_BYTE *)this + 32) = 0;
  v4 = StreamHelper_Read<int>(v9);
  Desktops = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    if ( *(_DWORD *)v9 != 65539 )
    {
      Desktops = -2147023881;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xAF,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x800703F7LL,
        (int)"DesktopDictionary::ReadVersionInfo fails due to %d",
        v9);
      goto LABEL_12;
    }
    Desktops = 0;
  }
  if ( Desktops < 0 )
  {
LABEL_12:
    v8 = 32LL;
    goto LABEL_14;
  }
  *((_BYTE *)this + 32) = 1;
  v6 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 2) + 8LL))((char *)this + 16, a2);
  Desktops = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v6);
  else
    Desktops = 0;
  if ( Desktops < 0 )
  {
    v8 = 34LL;
  }
  else
  {
    Desktops = DesktopDictionary::ReadDesktops(this, a2);
    if ( Desktops >= 0 )
    {
      *((_BYTE *)this + 32) = 0;
      return 0LL;
    }
    v8 = 35LL;
  }
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktops);
  return (unsigned int)Desktops;
}

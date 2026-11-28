/*
 * XREFs of ?Deserialize@IconNameTable@@UAGJPAUIStream@@@Z @ 0x699532E0
 * Callers:
 *     ?Deserialize@DesktopDictionary@@UAGJPAUIStream@@@Z @ 0x69952E60 (-Deserialize@DesktopDictionary@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z @ 0x6995334A (-ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z.c)
 *     ??$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z @ 0x699535A2 (--$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall IconNameTable::Deserialize(IconNameTable *this, struct IStream *a2)
{
  void *v2; // eax
  int v3; // esi
  void *Icons; // eax
  unsigned int v6; // [esp+0h] [ebp-14h]
  const char *v7; // [esp+4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-Ch]
  unsigned int v9; // [esp+Ch] [ebp-8h] BYREF

  v2 = (void *)StreamHelper_Read<unsigned int>((unsigned int)&v9, a2);
  v3 = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      v2,
      v6,
      v7,
      v8);
  }
  else
  {
    if ( v9 != 65537 )
    {
      OutputDebugStringW(L"Wrong version\r\n");
      v3 = -2147467259;
      goto LABEL_9;
    }
    v3 = 0;
  }
  if ( v3 < 0 )
  {
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (void *)v3,
      v6,
      v7,
      v8);
    return v3;
  }
  Icons = (void *)IconNameTable::ReadIcons(this, a2);
  v3 = (int)Icons;
  if ( (int)Icons >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    Icons,
    v6,
    v7,
    v8);
  return v3;
}

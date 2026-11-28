/*
 * XREFs of ?Alloc@?$SimpleList@VDesktopData@@@@QAEJI@Z @ 0x69953872
 * Callers:
 *     ?ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z @ 0x699537AA (-ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ??0DesktopData@@QAE@XZ @ 0x6995393C (--0DesktopData@@QAE@XZ.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QAEXXZ @ 0x6995396E (-Clear@-$SimpleList@VDesktopData@@@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??1?$ScopeExitFn@V_lambda_e08c95646309bab138fcdb55750b0ade_@@@details@wil@@QAE@XZ @ 0x69D0C422 (--1-$ScopeExitFn@V_lambda_e08c95646309bab138fcdb55750b0ade_@@@details@wil@@QAE@XZ.c)
 */

int __thiscall SimpleList<DesktopData>::Alloc(_DWORD *this, unsigned int a2)
{
  void *v3; // eax
  int v4; // ebx
  int v5; // esi
  DesktopData *v6; // eax
  DesktopData *v7; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  size_t v10; // [esp-4h] [ebp-1Ch]
  unsigned int v11; // [esp+0h] [ebp-18h]
  const char *v12; // [esp+4h] [ebp-14h]
  int v13; // [esp+8h] [ebp-10h]
  _DWORD *v14; // [esp+10h] [ebp-8h] BYREF
  char v15; // [esp+14h] [ebp-4h]

  SimpleList<DesktopData>::Clear(this);
  LODWORD(v9) = 4 * a2;
  v3 = CoTaskMemAlloc(v9);
  *this = v3;
  if ( v3 )
  {
    LODWORD(v10) = 4 * a2;
    v4 = 0;
    memset(v3, 0, v10);
    v14 = this;
    v5 = 0;
    v15 = 1;
    this[1] = a2;
    this[2] = a2;
    if ( a2 )
    {
      while ( 1 )
      {
        v6 = (DesktopData *)operator new(0x40u, (const struct std::nothrow_t *)&std::nothrow);
        v7 = v6 ? DesktopData::DesktopData(v6) : 0;
        *(_DWORD *)(*this + 4 * v5) = v7;
        if ( !*(_DWORD *)(*this + 4 * v5) )
          break;
        if ( ++v5 >= a2 )
          goto LABEL_9;
      }
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (void *)0x8007000E,
        v11,
        v12,
        v13);
    }
    else
    {
LABEL_9:
      v15 = 0;
    }
    wil::details::ScopeExitFn<_lambda_e08c95646309bab138fcdb55750b0ade_>::~ScopeExitFn<_lambda_e08c95646309bab138fcdb55750b0ade_>(&v14);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (void *)0x8007000E,
      HIDWORD(v10),
      v12,
      v13);
  }
  return v4;
}

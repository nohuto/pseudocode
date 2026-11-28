/*
 * XREFs of ?Add@?$SimpleList@VDesktopData@@@@QAEJPAPAVDesktopData@@@Z @ 0x6997AEBB
 * Callers:
 *     ?AddDesktop@DesktopDictionary@@QAEJPAPAVDesktopData@@@Z @ 0x6997AE99 (-AddDesktop@DesktopDictionary@@QAEJPAPAVDesktopData@@@Z.c)
 * Callees:
 *     ??0DesktopData@@QAE@XZ @ 0x6995393C (--0DesktopData@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall SimpleList<DesktopData>::Add(int this, DesktopData **a2)
{
  DesktopData *v3; // eax
  DesktopData *v4; // ecx
  int v6; // edx
  int v7; // eax
  int v8; // eax
  LPVOID v9; // eax
  SIZE_T v10; // [esp-4h] [ebp-10h]
  const char *v11; // [esp+4h] [ebp-8h]
  int v12; // [esp+8h] [ebp-4h]

  v3 = (DesktopData *)operator new(0x40u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = DesktopData::DesktopData(v3);
  else
    v4 = 0;
  *a2 = v4;
  if ( !v4 )
    goto LABEL_5;
  v6 = *(_DWORD *)(this + 4);
  v7 = *(_DWORD *)(this + 8);
  if ( v6 == v7 )
  {
    v8 = v7 + 1;
    *(_DWORD *)(this + 8) = v8;
    LODWORD(v10) = 4 * v8;
    v9 = CoTaskMemRealloc(*(LPVOID *)this, v10);
    *(_DWORD *)this = v9;
    if ( !v9 )
    {
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (void *)0x8007000E,
        HIDWORD(v10),
        v11,
        v12);
      return -2147024882;
    }
    v6 = *(_DWORD *)(this + 4);
    v4 = *a2;
  }
  *(_DWORD *)(*(_DWORD *)this + 4 * v6) = v4;
  ++*(_DWORD *)(this + 4);
  return 0;
}

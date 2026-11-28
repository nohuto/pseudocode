/*
 * XREFs of ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QAEJI@Z @ 0x69952BF3
 * Callers:
 *     ?ReadIcons@WorkspaceData@@AAEJPAUIStream@@@Z @ 0x6994CAE0 (-ReadIcons@WorkspaceData@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QAEXXZ @ 0x69950AFD (-Clear@-$SimpleList@VIconGridItemWorker@@@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??1?$ScopeExitFn@V_lambda_7ff4201355da3201f2c55e4a6e75e91b_@@@details@wil@@QAE@XZ @ 0x69D0C555 (--1-$ScopeExitFn@V_lambda_7ff4201355da3201f2c55e4a6e75e91b_@@@details@wil@@QAE@XZ.c)
 */

int __thiscall SimpleList<IconGridItemWorker>::Alloc(int this, unsigned int a2)
{
  void *v3; // eax
  int v4; // ebx
  unsigned int v5; // edi
  _DWORD *v6; // edx
  SIZE_T v8; // [esp-4h] [ebp-24h]
  size_t v9; // [esp-4h] [ebp-24h]
  unsigned int v10; // [esp+0h] [ebp-20h]
  const char *v11; // [esp+4h] [ebp-1Ch]
  int v12; // [esp+8h] [ebp-18h]
  int v13; // [esp+10h] [ebp-10h]
  int v14; // [esp+18h] [ebp-8h] BYREF
  char v15; // [esp+1Ch] [ebp-4h]

  SimpleList<IconGridItemWorker>::Clear((void **)this);
  LODWORD(v8) = 4 * a2;
  v3 = CoTaskMemAlloc(v8);
  *(_DWORD *)this = v3;
  if ( v3 )
  {
    LODWORD(v9) = 4 * a2;
    v4 = 0;
    memset(v3, 0, v9);
    v14 = this;
    v5 = 0;
    v15 = 1;
    *(_DWORD *)(this + 4) = a2;
    *(_DWORD *)(this + 8) = a2;
    v13 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        v6 = operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
        if ( v6 )
        {
          v6[2] = 0;
          v6[3] = 0;
          v6[4] = 0;
          v5 = v13;
          v6[5] = 0;
          v6[6] = 0;
          *v6 = &IconGridItemWorker::`vftable';
        }
        else
        {
          v6 = 0;
        }
        *(_DWORD *)(*(_DWORD *)this + 4 * v5) = v6;
        if ( !*(_DWORD *)(*(_DWORD *)this + 4 * v5) )
          break;
        v13 = ++v5;
        if ( v5 >= a2 )
          goto LABEL_9;
      }
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (void *)0x8007000E,
        v10,
        v11,
        v12);
    }
    else
    {
LABEL_9:
      v15 = 0;
    }
    wil::details::ScopeExitFn<_lambda_7ff4201355da3201f2c55e4a6e75e91b_>::~ScopeExitFn<_lambda_7ff4201355da3201f2c55e4a6e75e91b_>(&v14);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (void *)0x8007000E,
      HIDWORD(v9),
      v11,
      v12);
  }
  return v4;
}

/*
 * XREFs of ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QAEJI@Z @ 0x699391FE
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C (-GetDesktopKey@DesktopData@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??1?$ScopeExitFn@V_lambda_5bc19d7ca9f454b7c880b63eb570397a_@@@details@wil@@QAE@XZ @ 0x69D0CF71 (--1-$ScopeExitFn@V_lambda_5bc19d7ca9f454b7c880b63eb570397a_@@@details@wil@@QAE@XZ.c)
 */

int __thiscall SimpleList<GridWorkspaceWorker>::Alloc(_DWORD *this, unsigned int a2)
{
  int v3; // ebx
  void *v4; // eax
  unsigned int i; // edi
  _DWORD *v6; // ecx
  void *v7; // eax
  int v8; // edi
  _DWORD *v9; // eax
  _DWORD *v10; // ecx
  SIZE_T v12; // [esp-4h] [ebp-1Ch]
  size_t v13; // [esp-4h] [ebp-1Ch]
  unsigned int v14; // [esp+0h] [ebp-18h]
  const char *v15; // [esp+4h] [ebp-14h]
  int v16; // [esp+8h] [ebp-10h]
  _DWORD *v17; // [esp+10h] [ebp-8h] BYREF
  char v18; // [esp+14h] [ebp-4h]

  v3 = 0;
  v4 = (void *)*this;
  if ( *this )
  {
    for ( i = 0; i < this[2]; ++i )
    {
      v4 = (void *)*this;
      v6 = *(_DWORD **)(*this + 4 * i);
      if ( v6 )
      {
        *v6 = &GridWorkspaceWorker::`vftable';
        operator delete(v6, (const struct std::nothrow_t *)0x20);
        v4 = (void *)*this;
      }
    }
    CoTaskMemFree(v4);
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  LODWORD(v12) = 4 * a2;
  v7 = CoTaskMemAlloc(v12);
  *this = v7;
  if ( v7 )
  {
    LODWORD(v13) = 4 * a2;
    memset(v7, 0, v13);
    v17 = this;
    v8 = 0;
    v18 = 1;
    this[1] = a2;
    this[2] = a2;
    if ( a2 )
    {
      while ( 1 )
      {
        v9 = operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
        v10 = v9;
        if ( v9 )
        {
          *v9 = &GridWorkspaceWorker::`vftable';
          v9[7] = L"%02d:(%03dx%03d)";
          v9[4] = 0;
          v9[5] = 0;
        }
        else
        {
          v10 = 0;
        }
        *(_DWORD *)(*this + 4 * v8) = v10;
        if ( !*(_DWORD *)(*this + 4 * v8) )
          break;
        if ( ++v8 >= a2 )
          goto LABEL_15;
      }
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (void *)0x8007000E,
        v14,
        v15,
        v16);
    }
    else
    {
LABEL_15:
      v18 = 0;
    }
    wil::details::ScopeExitFn<_lambda_5bc19d7ca9f454b7c880b63eb570397a_>::~ScopeExitFn<_lambda_5bc19d7ca9f454b7c880b63eb570397a_>(&v17);
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (void *)0x8007000E,
      HIDWORD(v13),
      v15,
      v16);
  }
  return v3;
}

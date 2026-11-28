/*
 * XREFs of ?Alloc@?$SimpleList@VWorkspaceData@@@@QAEJI@Z @ 0x699531E0
 * Callers:
 *     ?ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z @ 0x69952F1C (-ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z.c)
 *     ?Init@DesktopData@@QAEJPBUGridWorkspace@@I@Z @ 0x6997ADA2 (-Init@DesktopData@@QAEJPBUGridWorkspace@@I@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QAEXXZ @ 0x699532CF (-Clear@-$SimpleList@VWorkspaceData@@@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??1?$ScopeExitFn@V_lambda_6e195c5ce95bbfbb7956cf28d14f2503_@@@details@wil@@QAE@XZ @ 0x69D0CF83 (--1-$ScopeExitFn@V_lambda_6e195c5ce95bbfbb7956cf28d14f2503_@@@details@wil@@QAE@XZ.c)
 */

int __thiscall SimpleList<WorkspaceData>::Alloc(_DWORD *this, unsigned int a2)
{
  void *v3; // eax
  int v4; // ebx
  int v5; // edi
  _DWORD *v6; // eax
  _DWORD *v7; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  size_t v10; // [esp-4h] [ebp-1Ch]
  unsigned int v11; // [esp+0h] [ebp-18h]
  const char *v12; // [esp+4h] [ebp-14h]
  int v13; // [esp+8h] [ebp-10h]
  _DWORD *v14; // [esp+10h] [ebp-8h] BYREF
  char v15; // [esp+14h] [ebp-4h]

  SimpleList<WorkspaceData>::Clear(this);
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
        v6 = operator new(0x40u, (const struct std::nothrow_t *)&std::nothrow);
        v7 = v6;
        if ( v6 )
        {
          *v6 = &WorkspaceData::`vftable';
          v6[3] = &GridWorkspaceWorker::`vftable';
          v6[10] = L"%02d:(%03dx%03d)";
          v6[7] = 0;
          v6[8] = 0;
          v6[11] = 0;
          v6[12] = 0;
          v6[13] = 0;
          v6[14] = 0;
          v6[15] = 0;
        }
        else
        {
          v7 = 0;
        }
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
    wil::details::ScopeExitFn<_lambda_6e195c5ce95bbfbb7956cf28d14f2503_>::~ScopeExitFn<_lambda_6e195c5ce95bbfbb7956cf28d14f2503_>(&v14);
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

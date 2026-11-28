/*
 * XREFs of ?Clear@?$SimpleList@VWorkspaceData@@@@QAEXXZ @ 0x699532CF
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QAEJI@Z @ 0x699531E0 (-Alloc@-$SimpleList@VWorkspaceData@@@@QAEJI@Z.c)
 *     ??1DesktopData@@QAE@XZ @ 0x69C0112F (--1DesktopData@@QAE@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_6e195c5ce95bbfbb7956cf28d14f2503_@@@details@wil@@QAE@XZ @ 0x69D0CF83 (--1-$ScopeExitFn@V_lambda_6e195c5ce95bbfbb7956cf28d14f2503_@@@details@wil@@QAE@XZ.c)
 * Callees:
 *     ??_GWorkspaceData@@QAEPAXI@Z @ 0x69C01421 (--_GWorkspaceData@@QAEPAXI@Z.c)
 */

void __thiscall SimpleList<WorkspaceData>::Clear(_DWORD *this)
{
  _DWORD *v2; // eax
  unsigned int v3; // edi
  _DWORD *v4; // edx
  WorkspaceData *v5; // ecx

  v2 = (_DWORD *)*this;
  if ( *this )
  {
    v3 = 0;
    if ( this[2] )
    {
      v4 = (_DWORD *)*this;
      do
      {
        v5 = (WorkspaceData *)v2[v3];
        if ( v5 )
        {
          WorkspaceData::`scalar deleting destructor'(v5, v2[v3]);
          v2 = (_DWORD *)*this;
          v4 = (_DWORD *)*this;
        }
        ++v3;
      }
      while ( v3 < this[2] );
      v2 = v4;
    }
    CoTaskMemFree(v2);
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
}

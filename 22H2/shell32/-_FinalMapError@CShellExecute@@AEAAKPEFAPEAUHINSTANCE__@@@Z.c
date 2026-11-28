/*
 * XREFs of ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x180071574
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180071390 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180071504 (-Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::_FinalMapError(CShellExecute *this, HINSTANCE *a2)
{
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  _DWORD *v11; // rdx

  if ( *((_DWORD *)this + 52) )
  {
    v4 = *((_DWORD *)this + 42);
    if ( v4 )
    {
      if ( v4 == 2 && PathIsRootW(*((LPCWSTR *)this + 31)) && !PathIsUNCW(*((LPCWSTR *)this + 31)) )
      {
        if ( GetDriveTypeW(*((LPCWSTR *)this + 31)) == 5 || GetDriveTypeW(*((LPCWSTR *)this + 31)) == 2 )
          *((_DWORD *)this + 42) = 21;
        else
          *((_DWORD *)this + 42) = 20;
      }
      if ( a2 )
      {
        v8 = *((_DWORD *)this + 42);
        if ( v8 > 8 || (v9 = 300, !_bittest(&v9, v8)) )
        {
          v10 = 0;
          v11 = &unk_18064D970;
          while ( v8 != *v11 )
          {
            ++v10;
            v11 += 2;
            if ( v10 >= 0x10 )
              goto LABEL_24;
          }
          v8 = *((_DWORD *)&unk_18064D970 + 2 * (int)v10 + 1);
        }
        if ( !v8 )
LABEL_24:
          v8 = 5;
        *a2 = (HINSTANCE)(int)v8;
      }
    }
    else if ( a2 )
    {
      v5 = *((_QWORD *)this + 20);
      v6 = 42LL;
      if ( v5 )
        v6 = v5;
      *a2 = (HINSTANCE)v6;
    }
    return *((unsigned int *)this + 42);
  }
  else
  {
    if ( a2 )
      *a2 = (HINSTANCE)42;
    return 2147483658LL;
  }
}

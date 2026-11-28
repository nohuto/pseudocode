/*
 * XREFs of _lambda_a7792f6515f1443df915788fc6e6f5c4_::operator() @ 0x10144DA9
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AAEJXZ @ 0x102F1F02 (-_FixUpNoteWindowOwners@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _anonymous_namespace_::IsIMEWindow @ 0x102E29DD (_anonymous_namespace_--IsIMEWindow.c)
 *     ?push_back@?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@QAEXABQAUHWND__@@@Z @ 0x102FBC39 (-push_back@-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@std@@QAEXABQAUHWND__@@@Z.c)
 */

int __thiscall lambda_a7792f6515f1443df915788fc6e6f5c4_::operator()(_DWORD **this, UINT uCmd)
{
  HWND i; // eax
  void *IsIMEWindow; // eax
  void *v5; // edi
  HWND v6; // esi
  unsigned int v8; // [esp+0h] [ebp-18h]
  const char *v9; // [esp+4h] [ebp-14h]
  int v10; // [esp+8h] [ebp-10h]
  int v11; // [esp+Ch] [ebp-Ch] BYREF
  HWND v12; // [esp+10h] [ebp-8h] BYREF
  char v13; // [esp+17h] [ebp-1h]
  int retaddr; // [esp+1Ch] [ebp+4h]

  for ( i = GetWindow((HWND)(*this)[27], uCmd); ; i = GetWindow(v6, uCmd) )
  {
    v6 = i;
    v12 = i;
    if ( !i )
      return 0;
    if ( !GetWindowBand(i, &v11) )
      break;
    if ( v11 != *this[1] )
      return 0;
    v13 = 0;
    IsIMEWindow = (void *)anonymous_namespace_::IsIMEWindow(v6);
    v5 = IsIMEWindow;
    if ( (int)IsIMEWindow < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        6263,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        IsIMEWindow,
        v8,
        v9,
        v10);
      return (int)v5;
    }
    if ( v13 )
    {
      std::vector<HWND__ *>::push_back(&v12);
      v6 = v12;
    }
  }
  return -2147467259;
}

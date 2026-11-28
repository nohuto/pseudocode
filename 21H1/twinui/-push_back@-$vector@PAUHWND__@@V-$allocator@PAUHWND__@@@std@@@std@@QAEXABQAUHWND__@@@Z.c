/*
 * XREFs of ?push_back@?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@QAEXABQAUHWND__@@@Z @ 0x102FBC39
 * Callers:
 *     _lambda_a7792f6515f1443df915788fc6e6f5c4_::operator() @ 0x10144DA9 (_lambda_a7792f6515f1443df915788fc6e6f5c4_--operator().c)
 *     ?_GetNoteFrameWindows@NotesManager@@AAEJAAV?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@@Z @ 0x102F37DA (-_GetNoteFrameWindows@NotesManager@@AAEJAAV-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@st.c)
 * Callees:
 *     ?_Reserve@?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@IAEXI@Z @ 0x1027659D (-_Reserve@-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@std@@IAEXI@Z.c)
 */

int __thiscall std::vector<HWND__ *>::push_back(int *this, int *a2)
{
  int *v3; // ecx
  int v5; // eax
  int v6; // edi
  int result; // eax

  v3 = (int *)this[1];
  if ( a2 < v3 && *this <= (unsigned int)a2 )
  {
    v5 = *this;
    v6 = ((int)a2 - *this) >> 2;
    if ( v3 == (int *)this[2] )
    {
      std::vector<HWND__ *>::_Reserve(this, (int)v3);
      v5 = *this;
      v3 = (int *)this[1];
    }
    result = *(_DWORD *)(v5 + 4 * v6);
  }
  else
  {
    if ( v3 == (int *)this[2] )
    {
      std::vector<HWND__ *>::_Reserve(this, (int)v3);
      v3 = (int *)this[1];
    }
    result = *a2;
  }
  *v3 = result;
  this[1] += 4;
  return result;
}

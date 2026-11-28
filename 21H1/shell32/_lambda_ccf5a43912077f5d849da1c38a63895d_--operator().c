/*
 * XREFs of _lambda_ccf5a43912077f5d849da1c38a63895d_::operator() @ 0x6999B02C
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d___ @ 0x6999A0B5 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d__.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_ccf5a43912077f5d849da1c38a63895d_::operator()(_DWORD *this, int a2, void *a3)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]

  if ( a2
    && *(_DWORD *)(*this + 4 * a2 + 544)
    && (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)a3 + 76))(
                       *(_DWORD *)(*(_DWORD *)a3 + 76),
                       a3,
                       *(_DWORD *)(*this + 4 * a2 + 544)),
        v5 = v4,
        (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v4, v7, v8, v9);
    return v5;
  }
  else
  {
    *(_DWORD *)(*this + 4 * a2 + 544) = 0;
    return 0;
  }
}

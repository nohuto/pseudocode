/*
 * XREFs of ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x1800219E0
 * Callers:
 *     ?TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800216D0 (-TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180021840 (-TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800218F0 (-TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall GetRegkey(PCNZWCH lpString1, HKEY *a2, const unsigned __int16 **a3)
{
  char v3; // bl
  PWSTR v7; // rax
  PWSTR v8; // r14

  v3 = 0;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( lpString1 )
  {
    v7 = StrChrW(lpString1, 0x5Cu);
    v8 = v7;
    if ( v7 )
    {
      *v7 = 0;
      if ( CompareStringW(0x7Fu, 1u, lpString1, -1, L"HKEY_LOCAL_MACHINE", -1) == 2 )
      {
        *a2 = HKEY_LOCAL_MACHINE;
      }
      else if ( CompareStringW(0x7Fu, 1u, lpString1, -1, L"HKEY_CLASSES_ROOT", -1) == 2 )
      {
        *a2 = HKEY_CLASSES_ROOT;
      }
      else if ( CompareStringW(0x7Fu, 1u, lpString1, -1, L"HKEY_CURRENT_USER", -1) == 2 )
      {
        *a2 = HKEY_CURRENT_USER;
      }
      *v8 = 92;
      if ( *a2 )
      {
        v3 = 1;
        *a3 = v8 + 1;
      }
    }
  }
  return v3;
}

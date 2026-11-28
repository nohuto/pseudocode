/*
 * XREFs of ?GetRegkey@@YG_NPBGPAPAUHKEY__@@PAPBG@Z @ 0x69AF8671
 * Callers:
 *     ?TaskCondEval_RegkeyExists@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B097F0 (-TaskCondEval_RegkeyExists@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?TaskCondEval_RegvalEquals@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09870 (-TaskCondEval_RegvalEquals@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?TaskCondEval_RegvalExists@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09A00 (-TaskCondEval_RegvalExists@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     <none>
 */

char __userpurge GetRegkey@<al>(
        _DWORD *a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        HKEY *a4,
        const unsigned __int16 **a5)
{
  char v6; // bl
  PWSTR v8; // eax
  PWSTR v10; // [esp+Ch] [ebp-4h]

  v6 = 0;
  *(_DWORD *)a3 = 0;
  *a1 = 0;
  if ( a2 )
  {
    v8 = StrChrW(a2, 0x5Cu);
    v10 = v8;
    if ( v8 )
    {
      *v8 = 0;
      if ( CompareStringW(0x7Fu, 1u, a2, -1, L"HKEY_LOCAL_MACHINE", -1) == 2 )
      {
        *a1 = -2147483646;
      }
      else if ( CompareStringW(0x7Fu, 1u, a2, -1, L"HKEY_CLASSES_ROOT", -1) == 2 )
      {
        *a1 = 0x80000000;
      }
      else if ( CompareStringW(0x7Fu, 1u, a2, -1, L"HKEY_CURRENT_USER", -1) == 2 )
      {
        *a1 = -2147483647;
      }
      *v10 = 92;
      if ( *a1 )
      {
        v6 = 1;
        *(_DWORD *)a3 = v10 + 1;
      }
    }
  }
  return v6;
}

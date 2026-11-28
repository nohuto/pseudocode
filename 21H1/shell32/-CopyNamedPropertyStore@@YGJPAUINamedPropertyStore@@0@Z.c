/*
 * XREFs of ?CopyNamedPropertyStore@@YGJPAUINamedPropertyStore@@0@Z @ 0x69C9CECE
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9D9CD (-_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CopyNamedPropertyStore(int a1, int a2)
{
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // esi
  BSTR bstrString; // [esp+2Ch] [ebp-20h] BYREF
  unsigned int v9; // [esp+30h] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+34h] [ebp-18h] BYREF

  v2 = a2;
  v3 = 0;
  v9 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         &v9);
  while ( v4 >= 0 && v3 < v9 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int, BSTR *))(*(_DWORD *)v2 + 24))(
           *(_DWORD *)(*(_DWORD *)v2 + 24),
           v2,
           v3,
           &bstrString);
    if ( v4 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v2 = a2;
      v4 = (*(int (__thiscall **)(_DWORD, int, BSTR, PROPVARIANT *))(*(_DWORD *)a2 + 12))(
             *(_DWORD *)(*(_DWORD *)a2 + 12),
             a2,
             bstrString,
             &pvar);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, int, BSTR, PROPVARIANT *))(*(_DWORD *)a1 + 16))(
               *(_DWORD *)(*(_DWORD *)a1 + 16),
               a1,
               bstrString,
               &pvar);
        PropVariantClear(&pvar);
      }
      SysFreeString(bstrString);
    }
    ++v3;
  }
  return v4;
}

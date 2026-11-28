/*
 * XREFs of _LoadDialogTitle@16 @ 0x69CB8592
 * Callers:
 *     ?_InvokeCustomization@CDefView@@AAEHXZ @ 0x69A4E8CC (-_InvokeCustomization@CDefView@@AAEHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __stdcall LoadDialogTitle(char *a1, int a2)
{
  HMODULE v2; // esi
  int v3; // edi
  HRSRC Resource; // eax
  HGLOBAL v5; // eax
  void *v6; // esi
  _WORD *v7; // eax
  HMODULE v9; // [esp-10h] [ebp-20h]
  unsigned int v10; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-Ch]

  v2 = g_hinst;
  v9 = g_hinst;
  *(_WORD *)a1 = 0;
  v3 = -2147467259;
  Resource = FindResourceExW(v9, (LPCWSTR)5, (LPCWSTR)0x464, 0);
  if ( Resource )
  {
    v5 = LoadResource(v2, Resource);
    v6 = v5;
    if ( v5 )
    {
      v7 = LockResource(v5);
      if ( v7 && *v7 == 1 && v7[1] == 0xFFFF && !v7[13] && !v7[14] )
        v3 = StringCchCopyW(25, a1, v7 + 15, v10, v11);
      FreeResource(v6);
    }
  }
  return v3;
}

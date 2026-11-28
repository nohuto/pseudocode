/*
 * XREFs of _SHCreateDefClassObject@20 @ 0x69A0FF90
 * Callers:
 *     <none>
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall SHCreateDefClassObject(void *Buf1, _DWORD *a2, int a3, int a4, int a5)
{
  int v5; // esi
  _DWORD *v6; // eax
  size_t v8; // [esp-4h] [ebp-Ch]
  SIZE_T v9; // [esp-4h] [ebp-Ch]

  v5 = -2147467262;
  LODWORD(v8) = 16;
  *a2 = 0;
  if ( !memcmp(Buf1, &IID_IClassFactory, v8) || (LODWORD(v9) = 16, !memcmp(Buf1, &IID_IUnknown, v9)) )
  {
    LODWORD(v9) = 16;
    v6 = LocalAlloc(0x40u, v9);
    if ( v6 )
    {
      v5 = 0;
      v6[3] = a4;
      *v6 = &c_vtblAppUIClassFactory;
      v6[1] = 1;
      v6[2] = a3;
      *a2 = v6;
    }
    else
    {
      return -2147024882;
    }
  }
  return v5;
}

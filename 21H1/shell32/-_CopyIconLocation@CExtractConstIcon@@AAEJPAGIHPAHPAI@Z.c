/*
 * XREFs of ?_CopyIconLocation@CExtractConstIcon@@AAEJPAGIHPAHPAI@Z @ 0x69CB1960
 * Callers:
 *     ?GetIconLocation@CExtractConstIcon@@UAGJIPAGIPAHPAI@Z @ 0x69CB1530 (-GetIconLocation@CExtractConstIcon@@UAGJIPAGIPAHPAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CExtractConstIcon::_CopyIconLocation(
        CExtractConstIcon *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  int v7; // edx
  int v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-8h]

  *a5 = 0;
  *a6 = 0;
  *a2 = 0;
  v7 = StringCchCopyW(a3, (char *)a2, (unsigned __int16 *)((char *)this + (a4 != 0 ? 28 : 548)), v10, v11);
  if ( v7 >= 0 )
  {
    if ( a4 )
      v8 = *((_DWORD *)this + 267);
    else
      v8 = *((_DWORD *)this + 268);
    *a5 = v8;
    *a6 = 2 * (a4 != 0) + 2;
  }
  return v7;
}

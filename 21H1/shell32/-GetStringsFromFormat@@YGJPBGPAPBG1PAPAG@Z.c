/*
 * XREFs of ?GetStringsFromFormat@@YGJPBGPAPBG1PAPAG@Z @ 0x69A5DEE1
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264 (-_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     _SHLocalStrDupW@8 @ 0x698B23B9 (_SHLocalStrDupW@8.c)
 */

int __userpurge GetStringsFromFormat@<eax>(
        unsigned __int16 **a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        const unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  __int16 *v6; // ebx
  int v7; // esi
  __int16 *v8; // edi
  __int16 *v9; // ecx
  __int16 v10; // ax
  unsigned __int16 *v11; // edx
  __int16 v12; // ax
  HLOCAL hMem; // [esp+14h] [ebp-8h] BYREF
  __int16 *v16; // [esp+18h] [ebp-4h]

  v6 = 0;
  *a1 = 0;
  *(_DWORD *)a3 = 0;
  *a4 = 0;
  v7 = SHLocalStrDupW(a2, (PWSTR *)&hMem);
  if ( v7 < 0 )
    return v7;
  v8 = (__int16 *)hMem;
  v9 = (__int16 *)hMem;
  while ( 1 )
  {
    v10 = *v8;
    v16 = v9;
    v11 = (unsigned __int16 *)hMem;
    if ( !v10 )
      break;
    ++v8;
    if ( v10 != 37 )
      goto LABEL_9;
    v12 = *v8++;
    v11 = (unsigned __int16 *)hMem;
    if ( v12 == 37 )
    {
      v10 = 37;
LABEL_9:
      ++v9;
      goto LABEL_10;
    }
    if ( v12 != 49 )
    {
      v7 = -2147467259;
      break;
    }
    ++v9;
    v10 = 0;
    v6 = v9;
LABEL_10:
    *v16 = v10;
  }
  if ( !v6 )
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    *v9 = 0;
    *a1 = v11;
    *(_DWORD *)a3 = v6;
    *a4 = v11;
    v11 = 0;
  }
  LocalFree(v11);
  return v7;
}

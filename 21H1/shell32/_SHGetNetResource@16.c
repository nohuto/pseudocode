/*
 * XREFs of _SHGetNetResource@16 @ 0x69AAC420
 * Callers:
 *     ?_MakeConnection@@YGHPAUIDataObject@@H@Z @ 0x69ADCEE6 (-_MakeConnection@@YGHPAUIDataObject@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 */

unsigned int __stdcall SHGetNetResource(HGLOBAL hMem, unsigned int a2, wchar_t *a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int *v5; // esi
  unsigned int v6; // edi
  int v7; // ecx
  HRESULT v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  wchar_t *v12; // ecx
  unsigned int *v14; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v15; // [esp+4h] [ebp-18h]
  unsigned __int16 *v16; // [esp+Ch] [ebp-10h]
  unsigned __int16 *v17; // [esp+10h] [ebp-Ch]
  unsigned __int16 v18[2]; // [esp+14h] [ebp-8h] BYREF
  unsigned int v19; // [esp+18h] [ebp-4h] BYREF

  v4 = 0;
  v5 = (unsigned int *)GlobalLock(hMem);
  v6 = GlobalSize(hMem);
  if ( v5 )
  {
    if ( a2 == -1 )
    {
      v4 = *v5;
    }
    else if ( a2 < *v5 )
    {
      v7 = 8 * a2;
      v8 = 122;
      v17 = 0;
      v9 = v5[8 * a2 + 8];
      if ( v9 && v9 < v6 )
        v17 = (unsigned __int16 *)((char *)v5 + v9);
      v10 = v5[v7 + 6];
      v16 = 0;
      if ( v10 && v10 < v6 )
        v16 = (unsigned __int16 *)((char *)v5 + v10);
      if ( a4 >= 0x20 )
      {
        qmemcpy(a3, &v5[v7 + 1], 0x20u);
        v8 = 0;
        v11 = (a4 - 32) >> 1;
        *(_DWORD *)v18 = v11;
        v12 = a3 + 16;
        v19 = (unsigned int)(a3 + 16);
        if ( *((_DWORD *)a3 + 7) )
        {
          *((_DWORD *)a3 + 7) = v12;
          if ( v17 )
          {
            v8 = StringCchCopyExW(v11, v12, v17, &v19, v18, 0, v14, (unsigned int)v15);
            v11 = *(_DWORD *)v18;
            v12 = (wchar_t *)v19;
            if ( v8 >= 0 && *(_DWORD *)v18 )
            {
              v12 = (wchar_t *)(v19 + 2);
              v11 = *(_DWORD *)v18 - 1;
            }
          }
          else
          {
            v8 = -2147467259;
          }
        }
        if ( *((_DWORD *)a3 + 5) && v8 >= 0 )
        {
          *((_DWORD *)a3 + 5) = v12;
          if ( v16 )
            v8 = StringCchCopyW(v11, (char *)v12, v16, (unsigned int)v14, v15);
          else
            v8 = -2147467259;
        }
      }
      v4 = v8 >= 0;
    }
    GlobalUnlock(hMem);
  }
  return v4;
}

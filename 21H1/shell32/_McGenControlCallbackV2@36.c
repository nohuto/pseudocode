/*
 * XREFs of _McGenControlCallbackV2@36 @ 0x69955CE0
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __stdcall McGenControlCallbackV2(
        LPCGUID a1,
        ULONG a2,
        UCHAR a3,
        ULONGLONG a4,
        ULONGLONG a5,
        PEVENT_FILTER_DESCRIPTOR a6,
        unsigned __int16 *a7)
{
  unsigned int v7; // eax
  unsigned __int8 v8; // dl
  int v9; // ecx
  int v10; // edi
  int v11; // ebx
  bool v12; // bl
  char v13; // di
  int *v14; // edx
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  size_t v18; // [esp-4h] [ebp-8h]

  if ( a7 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        *((_BYTE *)a7 + 40) = a3;
        *((_QWORD *)a7 + 2) = a4;
        *((_QWORD *)a7 + 3) = a5;
        v7 = 0;
        for ( *((_DWORD *)a7 + 9) = 1; v7 < a7[21]; ++v7 )
        {
          v8 = *((_BYTE *)a7 + 40);
          v12 = 0;
          if ( *(_BYTE *)(v7 + *((_DWORD *)a7 + 13)) <= v8 || !v8 )
          {
            v9 = *((_DWORD *)a7 + 12);
            v10 = *(_DWORD *)(v9 + 8 * v7);
            v11 = *(_DWORD *)(v9 + 8 * v7 + 4);
            if ( !*(_QWORD *)(v9 + 8 * v7)
              || *((_DWORD *)a7 + 5) & v11 | *((_DWORD *)a7 + 4) & v10
              && (v10 & *((_DWORD *)a7 + 6)) == *((_DWORD *)a7 + 6)
              && (v11 & *((_DWORD *)a7 + 7)) == *((_DWORD *)a7 + 7) )
            {
              v12 = 1;
            }
          }
          v13 = v7 & 0x1F;
          v14 = (int *)(*((_DWORD *)a7 + 11) + 4 * (v7 >> 5));
          v15 = *v14;
          if ( v12 )
            v16 = v15 | (1 << v13);
          else
            v16 = v15 & ~(1 << v13);
          *v14 = v16;
        }
      }
    }
    else
    {
      v17 = a7[21];
      *((_DWORD *)a7 + 9) = 0;
      *((_BYTE *)a7 + 40) = 0;
      *((_DWORD *)a7 + 4) = 0;
      *((_DWORD *)a7 + 5) = 0;
      *((_DWORD *)a7 + 6) = 0;
      *((_DWORD *)a7 + 7) = 0;
      if ( (_WORD)v17 )
      {
        LODWORD(v18) = 4 * ((v17 - 1) / 32) + 4;
        memset(*((void **)a7 + 11), 0, v18);
      }
    }
  }
}

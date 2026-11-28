/*
 * XREFs of _SHCreateStdEnumFmtEtcEx@16 @ 0x69A0FBFD
 * Callers:
 *     ?EnumFormatEtc@CIDLDataObj@@UAGJKPAPAUIEnumFORMATETC@@@Z @ 0x69A78A40 (-EnumFormatEtc@CIDLDataObj@@UAGJKPAPAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     _ULongLongToUInt@12 @ 0x6995F56F (_ULongLongToUInt@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateStdEnumFmtEtc@12 @ 0x69A0FB70 (_SHCreateStdEnumFmtEtc@12.c)
 */

int __fastcall SHCreateStdEnumFmtEtcEx(char *a1, _WORD *a2, void *a3, IEnumFORMATETC **a4)
{
  SIZE_T v4; // rdi
  signed int v5; // ebx
  char *v6; // edi
  int i; // ebx
  unsigned int v8; // eax
  _WORD *v9; // edx
  int v10; // ebx
  LPVOID *v11; // edi
  unsigned int v12; // edx
  unsigned int v13; // ebx
  char *v14; // ecx
  _DWORD *v15; // edi
  UINT v16; // eax
  SIZE_T v18; // [esp-4h] [ebp-58h]
  unsigned int v19; // [esp+0h] [ebp-54h]
  UINT *v20; // [esp+0h] [ebp-54h]
  unsigned int *v21; // [esp+4h] [ebp-50h]
  _DWORD *Block; // [esp+1Ch] [ebp-38h]
  int v25; // [esp+20h] [ebp-34h]
  unsigned int v26; // [esp+24h] [ebp-30h] BYREF
  SIZE_T uBytes; // [esp+28h] [ebp-2Ch]
  char *v28; // [esp+30h] [ebp-24h]
  __int16 v29; // [esp+34h] [ebp-20h] BYREF
  LPVOID pv; // [esp+38h] [ebp-1Ch]
  void *v31; // [esp+48h] [ebp-Ch] BYREF
  char v32[4]; // [esp+4Ch] [ebp-8h] BYREF

  LODWORD(v4) = 0;
  uBytes = 0LL;
  v26 = 0;
  if ( a3 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)a3 + 32))(
           *(_DWORD *)(*(_DWORD *)a3 + 32),
           a3,
           1,
           &v31);
    if ( v5 < 0 )
      goto LABEL_34;
    v28 = a1;
    Block = (_DWORD *)__o_calloc(a1, 4);
    if ( !Block )
      return -2147024882;
    v6 = v28;
    for ( i = 0; ; ++i )
    {
      v25 = i;
      v8 = (*(int (__thiscall **)(_DWORD, void *, int, __int16 *, char *))(*(_DWORD *)v31 + 12))(
             *(_DWORD *)(*(_DWORD *)v31 + 12),
             v31,
             1,
             &v29,
             v32);
      if ( v8 )
        break;
      if ( a1 )
      {
        v9 = a2;
        while ( 1 )
        {
          if ( !Block[v8] )
          {
            i = v25;
            if ( *v9 == v29 )
              break;
          }
          ++v8;
          v9 += 10;
          if ( v8 >= (unsigned int)a1 )
            goto LABEL_14;
        }
        Block[v8] = 1;
        --v6;
      }
LABEL_14:
      CoTaskMemFree(pv);
    }
    v28 = v6;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v31 + 20))(*(_DWORD *)(*(_DWORD *)v31 + 20), v31);
    v5 = SizeTAdd(i, (unsigned int)v6, (int *)&v26, v19, v21);
    v4 = __PAIR64__(v26, uBytes);
    HIDWORD(uBytes) = v26;
    if ( v5 >= 0 )
    {
      v5 = ULongLongToUInt(20LL * v26, v20);
      v26 = v5;
      if ( v5 >= 0 )
      {
        LODWORD(v18) = uBytes;
        LODWORD(v4) = LocalAlloc(0x40u, v18);
        LODWORD(uBytes) = v4;
        if ( (_DWORD)v4 )
        {
          if ( v25 )
          {
            v10 = v25;
            v11 = (LPVOID *)(v4 + 4);
            do
            {
              (*(void (__thiscall **)(_DWORD, void *, int, LPVOID *, char *))(*(_DWORD *)v31 + 12))(
                *(_DWORD *)(*(_DWORD *)v31 + 12),
                v31,
                1,
                v11 - 1,
                v32);
              CoTaskMemFree(*v11);
              *v11 = 0;
              v11 += 5;
              --v10;
            }
            while ( v10 );
            v5 = v26;
            v4 = uBytes;
          }
          if ( v28 )
          {
            v12 = 0;
            if ( a1 )
            {
              v13 = v25;
              v28 = (char *)a2;
              v14 = (char *)(v4 + 20 * v25);
              v15 = Block;
              do
              {
                if ( !v15[v12] && v13 <= HIDWORD(v4) )
                {
                  ++v13;
                  qmemcpy(v14, v28, 0x14u);
                  v14 += 20;
                  v15 = Block;
                }
                v28 += 20;
                ++v12;
                HIDWORD(v4) = HIDWORD(uBytes);
              }
              while ( v12 < (unsigned int)a1 );
              v5 = v26;
              LODWORD(v4) = uBytes;
            }
          }
        }
        else
        {
          v5 = -2147024882;
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v31 + 8))(*(_DWORD *)(*(_DWORD *)v31 + 8), v31);
    _free(Block);
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 >= 0 )
  {
    v16 = HIDWORD(uBytes);
LABEL_41:
    v5 = SHCreateStdEnumFmtEtc(v16, (const FORMATETC *__attribute__((__org_arrdim(0,0))))v4, a4);
    if ( (_WORD *)v4 != a2 )
      LocalFree((HLOCAL)v4);
    return v5;
  }
LABEL_34:
  if ( v5 == -2147024882 || v5 == -2147024362 )
  {
    v16 = HIDWORD(uBytes);
  }
  else
  {
    LODWORD(v4) = a2;
    v5 = 0;
    v16 = (UINT)a1;
  }
  if ( v5 >= 0 )
    goto LABEL_41;
  return v5;
}

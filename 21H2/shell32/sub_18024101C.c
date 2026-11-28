/*
 * XREFs of sub_18024101C @ 0x18024101C
 * Callers:
 *     sub_180245E9C @ 0x180245E9C (sub_180245E9C.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18024101C(__int64 a1, _DWORD *a2, char a3, unsigned int a4)
{
  unsigned __int64 v8; // rdx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  int v13; // ecx
  unsigned __int64 v14; // rax

  memset(a2, 0, 0xA0uLL);
  *a2 = 160;
  a2[5] = 1;
  *(_QWORD *)(a2 + 1) = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a2 + 3) = hInstance;
  *(_QWORD *)(a2 + 35) = sub_1802469C0;
  a2[6] = 32;
  *(_QWORD *)(a2 + 37) = a1;
  if ( a4 > 8 )
  {
    v9 = a4 - 9;
    if ( !v9 )
    {
      *(_QWORD *)(a2 + 11) = 28862LL;
      v8 = 28863LL;
      goto LABEL_29;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      *(_QWORD *)(a2 + 11) = 28866LL;
      v8 = 28867LL;
      goto LABEL_29;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      *(_QWORD *)(a2 + 11) = 28868LL;
      v8 = 28869LL;
      goto LABEL_29;
    }
    v12 = v11 - 1;
    if ( !v12 )
      goto LABEL_25;
    if ( v12 == 1 )
    {
      v8 = (-(__int64)(*(_BYTE *)(a1 + 64) != 0) & 0xFFFFFFFFFFFFFFE3uLL) + 28886;
      v14 = (-(__int64)(*(_BYTE *)(a1 + 64) != 0) & 0xFFFFFFFFFFFFFFE3uLL) + 28885;
LABEL_21:
      *(_QWORD *)(a2 + 11) = v14;
      goto LABEL_29;
    }
    goto LABEL_16;
  }
  if ( a4 == 8 )
    goto LABEL_25;
  if ( !a4 )
    goto LABEL_10;
  if ( a4 > 2 )
  {
    if ( a4 != 4 )
    {
      if ( a4 != 5 )
      {
        if ( a4 == 7 )
          goto LABEL_23;
LABEL_16:
        if ( *(_BYTE *)(a1 + 64) )
        {
          v13 = *(_DWORD *)(a1 + 84);
          v8 = 28857LL;
          if ( v13 )
            v8 = 28827LL;
          v14 = 28856LL;
          if ( v13 )
            v14 = 28826LL;
          goto LABEL_21;
        }
        if ( a3 )
        {
LABEL_23:
          *(_QWORD *)(a2 + 11) = 28824LL;
          v8 = 28831LL;
          goto LABEL_29;
        }
LABEL_25:
        *(_QWORD *)(a2 + 11) = 28860LL;
        v8 = 28861LL;
        goto LABEL_29;
      }
      goto LABEL_9;
    }
LABEL_10:
    *(_QWORD *)(a2 + 11) = 28820LL;
    v8 = 28830LL;
    goto LABEL_29;
  }
LABEL_9:
  *(_QWORD *)(a2 + 11) = 28832LL;
  v8 = 28833LL;
LABEL_29:
  *(_QWORD *)(a2 + 13) = v8;
  return 0LL;
}

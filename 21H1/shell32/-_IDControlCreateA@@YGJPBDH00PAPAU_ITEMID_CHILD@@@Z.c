/*
 * XREFs of ?_IDControlCreateA@@YGJPBDH00PAPAU_ITEMID_CHILD@@@Z @ 0x698D6CF9
 * Callers:
 *     ?IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6C47 (-IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _ILCreate@4 @ 0x6995F71C (_ILCreate@4.c)
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 */

int __userpurge _IDControlCreateA@<eax>(
        int a1@<edx>,
        char *a2@<ecx>,
        char *a3,
        char *a4,
        char *a5,
        const char *a6,
        struct _ITEMID_CHILD **a7)
{
  unsigned int v8; // kr00_4
  unsigned int v9; // kr04_4
  unsigned int v10; // edi
  int v11; // eax
  _WORD *v12; // esi
  unsigned int v14; // [esp+0h] [ebp-1Ch]
  unsigned int v15; // [esp+0h] [ebp-1Ch]
  unsigned int v16; // [esp+0h] [ebp-1Ch]
  const char *v17; // [esp+4h] [ebp-18h]
  const char *v18; // [esp+4h] [ebp-18h]
  const char *v19; // [esp+4h] [ebp-18h]

  v8 = strlen(a2);
  v9 = strlen(a3);
  v10 = strlen(a4) + 1 + v9 + 1 + v8 + 1;
  v11 = ILCreate(v10 + 14);
  v12 = (_WORD *)v11;
  *(_DWORD *)a5 = v11;
  if ( !v11 )
    return -2147024882;
  *(_DWORD *)(v11 + 4) = a1;
  StringCchCopyA(a2, v14, v17);
  v12[4] = v8 + 1;
  StringCchCopyA(a3, v15, v18);
  v12[5] = v9 + 1 + v12[4];
  StringCchCopyA(a4, v16, v19);
  *v12 = v10 + 12;
  return 0;
}

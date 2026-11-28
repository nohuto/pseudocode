/*
 * XREFs of ?_IDControlCreateW@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA658
 * Callers:
 *     ?IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6C47 (-IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _ILCreate@4 @ 0x6995F71C (_ILCreate@4.c)
 */

int __userpurge _IDControlCreateW@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned __int16 *a6,
        bool a7,
        struct _ITEMID_CHILD **a8)
{
  unsigned int v8; // kr04_4
  unsigned int v9; // ebx
  unsigned int v10; // edi
  void *v11; // esi
  int v12; // edi
  int v13; // eax
  unsigned __int16 v14; // bx
  unsigned int v16; // [esp+0h] [ebp-1Ch]
  unsigned int v17; // [esp+0h] [ebp-1Ch]
  unsigned int v18; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v19; // [esp+4h] [ebp-18h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-18h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-18h]
  __int16 v22; // [esp+Ch] [ebp-10h]

  v8 = wcslen(a2);
  v9 = 2 * wcslen(a3) + 2;
  v10 = 2 * v8 + 4 + v9 + 2 * wcslen(a4);
  v22 = v10 + 24;
  v11 = ILCreate((void *)(v10 + 26));
  *(_DWORD *)a6 = v11;
  if ( !v11 )
    return -2147024882;
  v12 = v10 >> 1;
  *((_DWORD *)v11 + 1) = a1;
  *((_BYTE *)v11 + 13) = 106;
  StringCchCopyW(v12, (char *)v11 + 24, a2, v16, v19);
  v13 = (unsigned __int16)((2 * v8 + 2) >> 1);
  *((_WORD *)v11 + 10) = v13;
  StringCchCopyW(v12 - v13, (char *)v11 + 2 * v13 + 24, a3, v17, v20);
  v14 = *((_WORD *)v11 + 10) + (v9 >> 1);
  *((_WORD *)v11 + 11) = v14;
  StringCchCopyW(v12 - v14, (char *)v11 + 2 * v14 + 24, a4, v18, v21);
  *(_WORD *)v11 = v22;
  return 0;
}

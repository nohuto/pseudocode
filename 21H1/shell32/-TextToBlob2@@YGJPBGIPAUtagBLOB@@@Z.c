/*
 * XREFs of ?TextToBlob2@@YGJPBGIPAUtagBLOB@@@Z @ 0x69A46F9E
 * Callers:
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     CharsToByte @ 0x69A3CAC9 (CharsToByte.c)
 */

int __userpurge TextToBlob2@<eax>(
        int a1@<edx>,
        __int16 *a2@<ecx>,
        int a3@<esi>,
        unsigned __int16 *a4,
        unsigned int a5,
        struct tagBLOB *a6)
{
  unsigned int v6; // ebx
  int v7; // eax
  unsigned __int16 *v8; // esi
  int v9; // edi
  unsigned int v10; // eax
  __int16 *v11; // esi
  char *v12; // edi
  char v13; // al
  char v14; // al
  unsigned int v16; // [esp+0h] [ebp-1Ch]
  void **v17; // [esp+4h] [ebp-18h]
  int v18; // [esp+Ch] [ebp-10h]
  unsigned int v19; // [esp+10h] [ebp-Ch] BYREF
  __int16 *v20; // [esp+14h] [ebp-8h]
  char v21; // [esp+1Bh] [ebp-1h]

  v20 = a2;
  v6 = (unsigned int)(a1 - 2) >> 1;
  v7 = CTCoAllocPolicy::Alloc((IMalloc *)1, a3, __PAIR64__(&v19, v6), v16, v17);
  v8 = a4;
  v9 = v7;
  v18 = v7;
  if ( v7 < 0 )
    goto LABEL_9;
  v10 = v19;
  *(_DWORD *)a4 = v6;
  *((_DWORD *)a4 + 1) = v10;
  v21 = 0;
  if ( v6 )
  {
    v11 = v20;
    v12 = (char *)v10;
    do
    {
      v13 = CharsToByte(*v11, v11[1]);
      v21 += v13;
      v11 += 2;
      *v12++ = v13;
      --v6;
    }
    while ( v6 );
    v9 = v18;
    v20 = v11;
    v8 = a4;
  }
  v14 = CharsToByte(*v20, v20[1]);
  if ( v21 != v14 )
  {
    CoTaskMemFree(*((LPVOID *)v8 + 1));
    v9 = -2147024883;
  }
  if ( v9 < 0 )
  {
LABEL_9:
    *(_DWORD *)v8 = 0;
    *((_DWORD *)v8 + 1) = 0;
  }
  return v9;
}

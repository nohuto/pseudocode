/*
 * XREFs of ?Insert@RtlNameValueArray@@QAEJPBG00K@Z @ 0x100F1D49
 * Callers:
 *     ?PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z @ 0x100F1981 (-PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddItemSorted@@YGJPAU_PII_FILTER@@PAG1@Z @ 0x100F1ECF (-PiiFilterpAddItemSorted@@YGJPAU_PII_FILTER@@PAG1@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __thiscall RtlNameValueArray::Insert(
        PVOID *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v6; // ebx
  wchar_t *Heap; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  int v11; // eax
  unsigned int v12; // ebx
  int result; // eax
  _DWORD *v14; // edi
  _DWORD *v15; // eax
  int v16; // eax
  PVOID v17; // eax
  PVOID v18; // ebx
  unsigned int v19; // edx
  int v20; // ebx
  int v21; // ebx
  unsigned __int64 v22; // rax
  PVOID v23; // eax
  PVOID v24; // ebx
  const wchar_t *v25; // [esp-18h] [ebp-34h]
  const wchar_t *v26; // [esp-Ch] [ebp-28h]
  SIZE_T v27; // [esp-4h] [ebp-20h]
  size_t v28; // [esp-4h] [ebp-20h]
  SIZE_T v29; // [esp-4h] [ebp-20h]
  size_t v30; // [esp-4h] [ebp-20h]
  unsigned int *v31; // [esp+0h] [ebp-1Ch]
  unsigned int *v32; // [esp+0h] [ebp-1Ch]
  unsigned int SizeInWords; // [esp+Ch] [ebp-10h] BYREF
  wchar_t *SizeInWords_4; // [esp+10h] [ebp-Ch]
  void *Src; // [esp+14h] [ebp-8h] BYREF
  SIZE_T Size; // [esp+18h] [ebp-4h] BYREF

  v6 = wcslen(a3) + 1;
  SizeInWords = wcslen(a4) + 1;
  LODWORD(v27) = 2 * (SizeInWords + v6);
  Heap = (wchar_t *)RtlAllocateHeap(*this, 0, v27);
  SizeInWords_4 = Heap;
  if ( !Heap )
    return -1073741801;
  LODWORD(v28) = 2 * (SizeInWords + v6);
  memset(Heap, 0, v28);
  _wcscpy_s(SizeInWords_4, __PAIR64__((unsigned int)a3, v6), v26);
  _wcscpy_s(&SizeInWords_4[v6], __PAIR64__((unsigned int)a4, SizeInWords), v25);
  v8 = (unsigned int)this[2];
  v9 = (unsigned int)this[3];
  Src = (void *)v8;
  if ( a5 < v8 )
  {
    if ( v8 < v9 )
      goto LABEL_8;
    v19 = v8 + 1;
    if ( v8 + 1 <= v9 )
      return -1073741811;
    v20 = (int)this[4] - 1;
    if ( v20 + v19 < v19 )
      return -1073741675;
    v21 = (v20 + v19) & ~v20;
    v22 = (unsigned int)this[1] * (unsigned __int64)v9;
    SizeInWords = v21;
    if ( ULongLongToULong((int *)&Src, v22, (unsigned int *)HIDWORD(v29)) < 0
      || ULongLongToULong(
           (int *)&Src,
           (unsigned int)v21 * (unsigned __int64)(unsigned int)this[1],
           (unsigned int *)HIDWORD(v29)) < 0 )
    {
      result = -1073741675;
      goto LABEL_46;
    }
    LODWORD(v29) = Src;
    if ( this[5] )
    {
      v24 = RtlReAllocateHeap(*this, 0, this[5], v29);
    }
    else
    {
      v23 = RtlAllocateHeap(*this, 0, v29);
      v24 = v23;
      if ( !v23 )
        goto LABEL_45;
      LODWORD(v29) = Src;
      memset(v23, 0, v29);
    }
    if ( v24 )
    {
      this[3] = (PVOID)SizeInWords;
      result = 0;
      this[5] = v24;
      goto LABEL_46;
    }
LABEL_45:
    result = -1073741801;
LABEL_46:
    if ( result )
      return result;
LABEL_8:
    if ( ULongLongToULong(
           (int *)&SizeInWords,
           a5 * (unsigned __int64)(unsigned int)this[1],
           (unsigned int *)HIDWORD(v29)) >= 0 )
    {
      v12 = (unsigned int)this[5];
      Src = (void *)(v12 + SizeInWords);
      if ( v12 + SizeInWords >= v12
        && ULongLongToULong((int *)&SizeInWords, (unsigned int)this[1] * (unsigned __int64)(a5 + 1), v31) >= 0 )
      {
        LODWORD(Size) = v12 + SizeInWords;
        if ( v12 + SizeInWords >= v12
          && ULongLongToULong((int *)&SizeInWords, (unsigned int)this[1] * ((unsigned __int64)this[2] - a5), v32) >= 0 )
        {
          LODWORD(v30) = SizeInWords;
          v14 = Src;
          memmove((void *)Size, Src, v30);
          *v14 = SizeInWords_4;
LABEL_13:
          this[2] = (char *)this[2] + 1;
          return 0;
        }
      }
    }
    return -1073741675;
  }
  if ( v8 < v9 )
  {
LABEL_16:
    if ( ULongLongToULong(
           (int *)&SizeInWords,
           v8 * (unsigned __int64)(unsigned int)this[1],
           (unsigned int *)HIDWORD(v29)) >= 0 )
    {
      v15 = (char *)this[5] + SizeInWords;
      if ( v15 >= this[5] )
      {
        *v15 = SizeInWords_4;
        goto LABEL_13;
      }
    }
    return -1073741675;
  }
  v10 = v8 + 1;
  if ( v8 + 1 <= v9 )
    return -1073741811;
  v11 = (int)this[4] - 1;
  SizeInWords = v11 + v10;
  v8 = (unsigned int)Src;
  if ( v11 + v10 < v10 )
    return -1073741675;
  SizeInWords &= ~v11;
  v16 = ULongLongToULong((int *)&Size, (unsigned int)this[1] * (unsigned __int64)v9, (unsigned int *)HIDWORD(v29));
  if ( v16 < 0
    || ULongLongToULong(
         (int *)&Size,
         SizeInWords * (unsigned __int64)(unsigned int)this[1],
         (unsigned int *)HIDWORD(v29)) < 0 )
  {
    result = -1073741675;
    goto LABEL_15;
  }
  LODWORD(v29) = Size;
  if ( this[5] )
  {
    v18 = RtlReAllocateHeap(*this, 0, this[5], v29);
  }
  else
  {
    v17 = RtlAllocateHeap(*this, 0, v29);
    v18 = v17;
    if ( !v17 )
    {
LABEL_32:
      result = -1073741801;
      goto LABEL_33;
    }
    LODWORD(v29) = Size;
    memset(v17, 0, v29);
  }
  if ( !v18 )
    goto LABEL_32;
  this[3] = (PVOID)SizeInWords;
  result = 0;
  this[5] = v18;
LABEL_33:
  v8 = (unsigned int)Src;
LABEL_15:
  if ( !result )
    goto LABEL_16;
  return result;
}

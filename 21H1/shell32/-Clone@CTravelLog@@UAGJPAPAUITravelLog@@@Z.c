/*
 * XREFs of ?Clone@CTravelLog@@UAGJPAPAUITravelLog@@@Z @ 0x69B851A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTravelLog@@UAGKXZ @ 0x698FE8A0 (-Release@CTravelLog@@UAGKXZ.c)
 *     ??0CTravelLog@@QAE@XZ @ 0x699004D4 (--0CTravelLog@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Clone@CTravelEntry@@QAEJPAPAV1@@Z @ 0x69B8505A (-Clone@CTravelEntry@@QAEJPAPAV1@@Z.c)
 *     ?SetNext@CTravelEntry@@QAEXPAV1@@Z @ 0x69B8634B (-SetNext@CTravelEntry@@QAEXPAV1@@Z.c)
 */

int __userpurge CTravelLog::Clone@<eax>(int a1@<ebx>, CTravelLog *this, struct ITravelLog **ppv)
{
  HANDLE ProcessHeap; // eax
  CTravelLog *v4; // eax
  CTravelLog *v5; // esi
  CTravelLog *v6; // edi
  CTravelEntry *v7; // ecx
  int v8; // ebx
  CTravelEntry *v9; // eax
  CTravelEntry *v10; // ebx
  CTravelEntry *v11; // edi
  struct CTravelEntry *v12; // ebx
  CTravelEntry *i; // edi
  struct CTravelEntry *v14; // eax
  void *v16; // ecx
  SIZE_T v17; // [esp-4h] [ebp-1Ch] BYREF
  int v18; // [esp+Ch] [ebp-Ch]
  struct CTravelEntry *v19; // [esp+10h] [ebp-8h]
  struct CTravelEntry *v20; // [esp+14h] [ebp-4h] BYREF

  LODWORD(v17) = 44;
  ProcessHeap = GetProcessHeap();
  v4 = (CTravelLog *)HeapAlloc(ProcessHeap, 8u, v17);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v17 + 4));
    _CxxThrowException(v16, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v17) = a1;
  v5 = CTravelLog::CTravelLog(v4);
  if ( v5 && (v6 = this, (v7 = (CTravelEntry *)*((_DWORD *)this + 6)) != 0) )
  {
    v8 = CTravelEntry::Clone(v7, a1, (struct CTravelEntry **)v5 + 6);
    v18 = v8;
    if ( v8 < 0 )
      goto LABEL_20;
    v9 = (CTravelEntry *)*((_DWORD *)v5 + 6);
    *((_DWORD *)v5 + 5) = *((_DWORD *)this + 5);
    v10 = *(CTravelEntry **)(*((_DWORD *)this + 6) + 72);
    if ( v10 )
    {
      v11 = v9;
      do
      {
        if ( CTravelEntry::Clone(v10, (int)v10, &v20) < 0 )
          break;
        CTravelEntry::SetNext(v11, v20);
        v10 = (CTravelEntry *)*((_DWORD *)v10 + 18);
        v11 = v20;
      }
      while ( v10 );
      v6 = this;
    }
    v12 = (struct CTravelEntry *)*((_DWORD *)v5 + 6);
    for ( i = *(CTravelEntry **)(*((_DWORD *)v6 + 6) + 68); ; i = (CTravelEntry *)*((_DWORD *)i + 17) )
    {
      v19 = v12;
      if ( !i || CTravelEntry::Clone(i, (int)v12, &v20) < 0 )
        break;
      v14 = v19;
      v12 = v20;
      *((_DWORD *)v19 + 17) = v20;
      if ( v12 )
        CTravelEntry::SetNext(v12, v14);
    }
    *((_DWORD *)v5 + 8) = v12;
    v8 = v18;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    QISearch(v5, &stru_69802640, &_GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, (void **)ppv);
    goto LABEL_21;
  }
LABEL_20:
  *ppv = 0;
LABEL_21:
  if ( v5 )
    CTravelLog::Release(v5);
  return v8;
}

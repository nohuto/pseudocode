/*
 * XREFs of ?WorkAreasToLVWorkAreaWithDPI@@YGJPBUWorkAreaWithDPI@@IPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994E000
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z @ 0x6994D140 (-SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AAEJABUtagPOINT@@AAUIconGridPosition@@AA_N@Z @ 0x6994DA6F (-PhysicalToGridPosition@IconLayoutEngine@@AAEJABUtagPOINT@@AAUIconGridPosition@@AA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge WorkAreasToLVWorkAreaWithDPI@<eax>(
        unsigned int a1@<edx>,
        _DWORD *a2@<ecx>,
        int a3@<edi>,
        const char *a4@<esi>,
        const struct WorkAreaWithDPI *a5,
        unsigned int a6,
        struct tagLVWORKAREAWITHDPI **a7)
{
  int v7; // esi
  _DWORD *v8; // eax
  _DWORD *v9; // edi
  unsigned int v10; // ecx
  _DWORD *v11; // eax
  _DWORD *v12; // edx
  size_t v14; // [esp-34h] [ebp-40h]
  int v16; // [esp-28h] [ebp-34h]
  int v17; // [esp-24h] [ebp-30h]
  int v18; // [esp-20h] [ebp-2Ch]
  int v19; // [esp-1Ch] [ebp-28h]
  unsigned int v21; // [esp-Ch] [ebp-18h]
  _DWORD *v22; // [esp-8h] [ebp-14h]

  v7 = 0;
  HIDWORD(v14) = a3;
  *(_DWORD *)a5 = 0;
  v21 = (20 * (unsigned __int64)a1) >> 32 != 0 ? -1 : 20 * a1;
  v8 = operator new[](v21, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v22 = v8;
  if ( v8 )
  {
    LODWORD(v14) = v21;
    memset(v8, 0, v14);
  }
  else
  {
    v9 = 0;
    v22 = 0;
  }
  if ( v9 )
  {
    v10 = a1;
    if ( a1 )
    {
      v11 = a2;
      v12 = v9;
      do
      {
        v17 = v11[1];
        v18 = v11[2];
        v19 = v11[3];
        *v12 = *v11;
        v12[1] = v17;
        v12[2] = v18;
        v12[3] = v19;
        v12[4] = v11[4];
        v12 += 5;
        v11 = a2 + 6;
        a2 += 6;
        --v10;
      }
      while ( v10 );
      v9 = v22;
      v7 = 0;
    }
    *(_DWORD *)a5 = v9;
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (void *)0x8007000E,
      HIDWORD(v14),
      a4,
      v16);
  }
  return v7;
}

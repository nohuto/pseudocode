/*
 * XREFs of ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180110500
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1801108FC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000CDA0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011030 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003A620 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x1801106A4 (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::InitializePath(Common::DirectoryTreeWalker *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rbx
  unsigned __int16 *v6; // rdi
  unsigned __int16 *v7; // rcx
  __int64 v8; // r8
  signed __int64 v9; // r9
  unsigned __int16 v10; // ax
  bool v11; // zf
  unsigned __int16 *v12; // r8
  signed __int64 v13; // r9
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rcx
  bool v17; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-8h] BYREF
  bool v19; // [rsp+80h] [rbp+40h] BYREF
  bool v20; // [rsp+88h] [rbp+48h] BYREF

  result = Common::DirectoryTreeWalker::IsRootValidToWalk(a2, (unsigned __int64 *)&v18, &v19, &v17, &v20);
  if ( !(_DWORD)result )
  {
    v5 = v18;
    if ( !v19 )
    {
      if ( v20 )
        v5 = v18 + 3;
      else
        v5 = v18 + 2;
    }
    if ( (unsigned __int64)v5 <= 0x7FFF )
    {
      v18 = 0LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x10000, (void **)&v18);
      v6 = v18;
      if ( v18 )
      {
        v7 = v18;
        if ( v19 )
        {
          RtlStringCchCopyW((char *)v18, 0x8000LL, (char *)a2);
        }
        else
        {
          v8 = 0x8000LL;
          if ( v20 )
          {
            v9 = (char *)L"\\\\?\\UNC\\" - (char *)v18;
            do
            {
              if ( v8 == -2147450878 )
                break;
              v10 = *(unsigned __int16 *)((char *)v7 + v9);
              if ( !v10 )
                break;
              *v7++ = v10;
              --v8;
            }
            while ( v8 );
            v11 = v8 == 0;
            v12 = a2 + 2;
          }
          else
          {
            v13 = (char *)L"\\\\?\\" - (char *)v18;
            do
            {
              if ( v8 == -2147450878 )
                break;
              v14 = *(unsigned __int16 *)((char *)v7 + v13);
              if ( !v14 )
                break;
              *v7++ = v14;
              --v8;
            }
            while ( v8 );
            v11 = v8 == 0;
            v12 = a2;
          }
          v15 = v7 - 1;
          if ( !v11 )
            v15 = v7;
          *v15 = 0;
          RtlStringCchCatW(v6, 0x8000LL, (char *)v12);
        }
        if ( v6[(_QWORD)v5 - 1] == 92 )
        {
          v6[(_QWORD)v5 - 1] = 0;
          v5 = (unsigned __int16 *)((char *)v5 - 1);
        }
        v16 = (unsigned __int16 *)*((_QWORD *)this + 1);
        if ( v16 != v6 )
        {
          Common::GlobalHeap::Free(v16);
          *((_QWORD *)this + 1) = v6;
        }
        *((_QWORD *)this + 2) = v5;
        result = 0LL;
        *((_QWORD *)this + 3) = v5;
      }
      else
      {
        return 14LL;
      }
    }
    else
    {
      return 206LL;
    }
  }
  return result;
}

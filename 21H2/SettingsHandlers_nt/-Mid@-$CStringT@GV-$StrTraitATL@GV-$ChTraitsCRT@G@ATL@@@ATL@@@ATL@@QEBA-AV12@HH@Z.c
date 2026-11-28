/*
 * XREFs of ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z @ 0x1801DAEF4
 * Callers:
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x1801DAC68 (-Tokenize@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@PEBGAEAH@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1801D6014 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x1801D60A4 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 *     memcpy_s_1 @ 0x180228170 (memcpy_s_1.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
        __int64 *a1,
        void **a2,
        int a3,
        int a4)
{
  int v4; // esi
  int v7; // r8d
  __int64 v8; // rdx
  int v9; // ebx
  int v10; // r9d
  int v11; // eax
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, __int64); // r9
  const void *v15; // rsi
  __int64 v16; // rax
  void *v17; // rax
  rsize_t v18; // r9

  v4 = 0;
  if ( a3 >= 0 )
    v4 = a3;
  v7 = 0;
  if ( a4 >= 0 )
    v7 = a4;
  if ( 0x7FFFFFFF - v4 < v7 )
    goto LABEL_27;
  v8 = *a1;
  v9 = 0;
  v10 = *(_DWORD *)(*a1 - 16);
  v11 = v10 - v4;
  if ( v7 + v4 <= v10 )
    v11 = v7;
  if ( v4 <= v10 )
    v9 = v11;
  if ( v4 || v9 != v10 )
  {
    v13 = *(_QWORD *)(v8 - 24);
    if ( v13 )
      v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
    else
      v14 = 0LL;
    if ( !v14 )
      v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))((__int64 (__fastcall *)(void ***))ATL::g_strmgr[4])(&ATL::g_strmgr);
    v15 = (const void *)(*a1 + 2LL * v4);
    if ( !v14 )
      ATL::AtlThrowImpl(-2147467259);
    if ( v15 || !v9 )
    {
      v16 = (**v14)(v14, (unsigned int)v9, 2LL);
      if ( !v16 )
        ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
      v17 = (void *)(v16 + 24);
      *a2 = v17;
      if ( v9 >= 0 && v9 <= *((_DWORD *)v17 - 3) )
      {
        *((_DWORD *)v17 - 4) = v9;
        v18 = 2LL * v9;
        *(_WORD *)((char *)*a2 + v18) = 0;
        memcpy_s_1(*a2, v18, v15, v18);
        return a2;
      }
    }
LABEL_27:
    ATL::AtlThrowImpl(-2147024809);
  }
  *a2 = (void *)(ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(v8 - 24)) + 6);
  return a2;
}

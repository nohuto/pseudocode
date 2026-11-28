/*
 * XREFs of ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x180035B88
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180060B70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x180036E7C (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180036EB8 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180037068 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180114AA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::UpdateWorkAreaGrid(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a4)
{
  unsigned __int64 v7; // r15
  unsigned int v8; // ebx
  unsigned __int64 v9; // r14
  void *v10; // rax
  void *v11; // rbp
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // xmm0_8
  __int64 v15; // rax
  __int64 v16; // r8
  int updated; // eax
  unsigned int v18; // ebx
  unsigned __int64 v20; // r12
  _DWORD *v21; // r14
  __int64 v22; // rbp
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-1A8h]
  _BYTE v27[320]; // [rsp+30h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(a4, v27);
  v7 = *((_QWORD *)this + 1);
  if ( v7 )
  {
    if ( a3 == v7 )
    {
      v8 = 1;
      v20 = 0LL;
      v21 = (_DWORD *)((char *)a2 + 4);
      v22 = *(_QWORD *)this - (_QWORD)a2;
      do
      {
        if ( (*(_DWORD *)((char *)v21 + v22 + 4) != v21[1])
           + (*(_DWORD *)((char *)v21 + v22) != *v21)
           + (*(_DWORD *)((char *)v21 + v22 + 8) != v21[2])
           + (unsigned int)(*(_DWORD *)((char *)v21 + v22 - 4) != *(v21 - 1))
           - 1 <= 1 )
          v8 = 9;
        if ( EqualRect((const RECT *)((char *)v21 + v22 - 4), (const RECT *)(v21 - 1))
          || (*(_DWORD *)((char *)v21 + v22) != *v21)
           + (*(_DWORD *)((char *)v21 + v22 + 4) != v21[1])
           + (*(_DWORD *)((char *)v21 + v22 + 8) != v21[2])
           + (unsigned int)(*(_DWORD *)((char *)v21 + v22 - 4) != *(v21 - 1))
           - 1 <= 1 )
        {
          v23 = *(_DWORD *)((char *)v21 + v22 + 12);
          if ( v21[3] <= v23 )
          {
            if ( v21[3] < v23 )
              v8 = 6;
          }
          else
          {
            v8 = 5;
          }
        }
        else
        {
          if ( *(_DWORD *)((char *)v21 + v22 + 12) != v21[3] )
            break;
          v8 = 2;
        }
        ++v20;
        v21 += 6;
      }
      while ( v20 < v7 );
    }
    else
    {
      v8 = 4 - (v7 < a3);
    }
  }
  else
  {
    v8 = 10;
  }
  v9 = 24 * a3;
  if ( !is_mul_ok(a3, 0x18uLL) )
    v9 = -1LL;
  v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
    memset_0(v10, 0, v9);
  else
    v11 = 0LL;
  v12 = *(void **)this;
  *(_QWORD *)this = v11;
  if ( v12 )
  {
    CZeroInitNew::operator delete(v12);
    v11 = *(void **)this;
  }
  if ( !v11 )
  {
    v18 = -2147024882;
    v24 = 2147942414LL;
    v25 = 178LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v24,
      v26);
    goto LABEL_16;
  }
  *((_QWORD *)this + 1) = a3;
  if ( a3 )
  {
    v13 = 0LL;
    do
    {
      v14 = *(_QWORD *)((char *)a2 + v13 + 16);
      v15 = *(_QWORD *)this;
      *(_OWORD *)(v13 + v15) = *(_OWORD *)((char *)a2 + v13);
      *(_QWORD *)(v13 + v15 + 16) = v14;
      v13 += 24LL;
      --a3;
    }
    while ( a3 );
    a3 = *((_QWORD *)this + 1);
  }
  qsort(*(void **)this, a3, 0x18uLL, lambda_6e717882214a51327af6a74a5b98a7f0_::_lambda_invoker_cdecl_);
  LOBYTE(v16) = 1;
  updated = IconLayoutEngine::UpdateIconGridSize(this, v27, v16, v8);
  v18 = updated;
  if ( updated < 0 )
  {
    v24 = (unsigned int)updated;
    v25 = 202LL;
    goto LABEL_35;
  }
  v18 = 0;
LABEL_16:
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27);
  return v18;
}

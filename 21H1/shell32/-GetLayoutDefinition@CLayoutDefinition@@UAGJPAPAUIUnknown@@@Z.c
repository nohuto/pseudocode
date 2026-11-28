/*
 * XREFs of ?GetLayoutDefinition@CLayoutDefinition@@UAGJPAPAUIUnknown@@@Z @ 0x69B13E40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CStreamWithLayoutType@@UAGKXZ @ 0x698B87D0 (-Release@CStreamWithLayoutType@@UAGKXZ.c)
 *     ??0CStreamWithLayoutType@@QAE@W4tagLAYOUTTYPE@@PAUIStream@@@Z @ 0x698B887D (--0CStreamWithLayoutType@@QAE@W4tagLAYOUTTYPE@@PAUIStream@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CLayoutDefinition::GetLayoutDefinition(IStream **this, struct IUnknown **a2)
{
  HRESULT v2; // edi
  IStream *v3; // esi
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // eax
  CStreamWithLayoutType *v6; // eax
  CStreamWithLayoutType *v7; // ebx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-44h]
  unsigned int v11; // [esp+0h] [ebp-40h]
  void **v12; // [esp+4h] [ebp-3Ch]
  _BYTE v13[12]; // [esp+10h] [ebp-30h] BYREF
  _DWORD *v14; // [esp+1Ch] [ebp-24h]
  void **ppv; // [esp+20h] [ebp-20h]
  void *pv; // [esp+24h] [ebp-1Ch] BYREF
  ULARGE_INTEGER pui; // [esp+28h] [ebp-18h] BYREF
  int v18; // [esp+3Ch] [ebp-4h]

  ppv = (void **)a2;
  *a2 = 0;
  v2 = IStream_Size(this[3], &pui);
  if ( v2 >= 0 )
  {
    v2 = CTCoAllocPolicy::Alloc((IMalloc *)1, (int)this, __PAIR64__(&pv, pui.LowPart), v11, v12);
    if ( v2 >= 0 )
    {
      IStream_Reset(this[3]);
      v2 = IStream_Read(this[3], pv, pui.LowPart);
      if ( v2 >= 0 )
      {
        v3 = SHCreateMemStream((const BYTE *)pv, pui.LowPart);
        if ( v3 )
        {
          LODWORD(v10) = 20;
          ProcessHeap = GetProcessHeap();
          v5 = HeapAlloc(ProcessHeap, 8u, v10);
          if ( !v5 )
          {
            std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
            _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
          }
          v14 = v5;
          v18 = 0;
          v6 = (CStreamWithLayoutType *)CStreamWithLayoutType::CStreamWithLayoutType(v5, 3, v3);
          v18 = -1;
          v7 = v6;
          if ( v6 )
          {
            v2 = QISearch(
                   v6,
                   &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                   &_GUID_00000000_0000_0000_c000_000000000046,
                   ppv);
            CStreamWithLayoutType::Release(v7);
          }
          else
          {
            v2 = -2147024882;
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v3->Release)(v3->Release, v3);
        }
        else
        {
          v2 = -2147024882;
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return v2;
}

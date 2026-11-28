/*
 * XREFs of ?GetLayoutDefinition@CCommonLayoutDefinition@@UAGJPAPAUIUnknown@@@Z @ 0x698B8360
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CStreamWithLayoutType@@UAGKXZ @ 0x698B87D0 (-Release@CStreamWithLayoutType@@UAGKXZ.c)
 *     ??0CStreamWithLayoutType@@QAE@W4tagLAYOUTTYPE@@PAUIStream@@@Z @ 0x698B887D (--0CStreamWithLayoutType@@QAE@W4tagLAYOUTTYPE@@PAUIStream@@@Z.c)
 *     ?DUI_LoadUIFileFromResources@@YGJPAUHINSTANCE__@@IPAPAG@Z @ 0x698B88BE (-DUI_LoadUIFileFromResources@@YGJPAUHINSTANCE__@@IPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CCommonLayoutDefinition::GetLayoutDefinition(CCommonLayoutDefinition *this, struct IUnknown **ppv)
{
  int v2; // ecx
  unsigned int i; // eax
  HRESULT UIFileFromResources; // edi
  IStream *v5; // ebx
  HANDLE ProcessHeap; // eax
  void *v7; // eax
  CStreamWithLayoutType *v8; // eax
  CStreamWithLayoutType *v9; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-34h]
  unsigned int v13; // [esp+0h] [ebp-30h]
  unsigned __int16 **v14; // [esp+4h] [ebp-2Ch]
  char v15[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  BYTE *pInit; // [esp+20h] [ebp-10h] BYREF
  int v18; // [esp+2Ch] [ebp-4h]

  v2 = 0;
  *ppv = 0;
  for ( i = 0; i < 63; i += 3 )
  {
    if ( dword_6985E028[i] == *((_DWORD *)this + 3) )
      break;
    ++v2;
  }
  UIFileFromResources = DUI_LoadUIFileFromResources((HINSTANCE)&pInit, v13, v14);
  if ( UIFileFromResources >= 0 )
  {
    v5 = SHCreateMemStream(pInit, 2 * wcslen((const unsigned __int16 *)pInit) + 2);
    if ( v5 )
    {
      LODWORD(v12) = 20;
      ProcessHeap = GetProcessHeap();
      v7 = HeapAlloc(ProcessHeap, 8u, v12);
      if ( !v7 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
        _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      lpMem = v7;
      v18 = 0;
      v8 = (CStreamWithLayoutType *)CStreamWithLayoutType::CStreamWithLayoutType(v7, *((_DWORD *)this + 3), v5);
      v18 = -1;
      v9 = v8;
      if ( v8 )
      {
        UIFileFromResources = QISearch(
                                v8,
                                &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                &_GUID_00000000_0000_0000_c000_000000000046,
                                (void **)ppv);
        CStreamWithLayoutType::Release(v9);
      }
      else
      {
        UIFileFromResources = -2147024882;
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v5->Release)(v5->Release, v5);
    }
    else
    {
      UIFileFromResources = -2147024882;
    }
    LocalFree(pInit);
  }
  return UIFileFromResources;
}

/*
 * XREFs of ?EnumObjects@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z @ 0x69917510
 * Callers:
 *     ?EnumObjects@CPinnedList@@W3AGJPAPAUIEnumFullIDList@@@Z @ 0x699AD460 (-EnumObjects@CPinnedList@@W3AGJPAPAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ??$?8$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@YG_NABV?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@0@$$T@Z @ 0x6993726C (--$-8$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@YG_NABV-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     ??0CPinnedListEnum@@QAE@PAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x6999E6D9 (--0CPinnedListEnum@@QAE@PAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAE@XZ @ 0x6999E824 (--1-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAEXPAVCPinnedListEnum@@@Z @ 0x6999EEB6 (-Attach@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAEXPAVCPinnedListEnum@@@Z.c)
 *     ?CopyTo@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QBEJABU_GUID@@PAPAX@Z @ 0x6999EEF7 (-CopyTo@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QBEJABU_GUID@@PAPAX@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **ppv)
{
  HANDLE ProcessHeap; // eax
  void *v3; // eax
  int v4; // eax
  int v5; // ecx
  int v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-34h]
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  _BYTE v13[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  _DWORD v15[3]; // [esp+20h] [ebp-10h] BYREF
  int v16; // [esp+2Ch] [ebp-4h]

  v15[0] = 0;
  *ppv = 0;
  LODWORD(v9) = 32;
  v16 = 0;
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v3;
  LOBYTE(v16) = 1;
  v4 = CPinnedListEnum::CPinnedListEnum((char *)this - 8, 0);
  Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach(v4);
  if ( (unsigned __int8)wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v15) )
  {
    v6 = -2147024882;
  }
  else
  {
    v6 = Microsoft::WRL::ComPtr<CPinnedListEnum>::CopyTo(v5, (void **)ppv);
    if ( v6 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
    (void *)v6,
    v10,
    v11,
    v12);
LABEL_7:
  Microsoft::WRL::ComPtr<CPinnedListEnum>::~ComPtr<CPinnedListEnum>(v15);
  return v6;
}

/*
 * XREFs of ?Create@IdElement@@SGJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@PAPAV1@@Z @ 0x698C82E7
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@H@Z @ 0x698C8262 (-_AddTrackedElement@CCommandModuleInner@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@H@.c)
 * Callees:
 *     ??_GIdElement@@QAEPAXI@Z @ 0x698EC832 (--_GIdElement@@QAEPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __userpurge IdElement::Create@<eax>(
        _DWORD *a1@<edx>,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        struct DirectUI::Element *a4,
        struct IdElement **a5)
{
  HANDLE ProcessHeap; // eax
  void *v6; // edx
  int v7; // eax
  unsigned int v8; // ecx
  IdElement *Data1; // edx
  int v10; // ebx
  _DWORD *v11; // esi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-20h]
  const struct _ITEMIDLIST_RELATIVE *v15; // [esp+0h] [ebp-1Ch]
  struct _ITEMID_CHILD **v16; // [esp+4h] [ebp-18h]
  char v17[12]; // [esp+Ch] [ebp-10h] BYREF
  _DWORD *v18; // [esp+18h] [ebp-4h]

  LODWORD(v14) = 24;
  v18 = a1;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, v14);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  memset(v6, 0, 0x18u);
  a3->Data1 = (unsigned int)v6;
  v7 = SHILCloneFirst(v15, v16);
  Data1 = (IdElement *)a3->Data1;
  v10 = v7;
  if ( v7 < 0 )
  {
    if ( Data1 )
      IdElement::`scalar deleting destructor'(Data1, v8);
    a3->Data1 = 0;
  }
  else
  {
    v11 = v18;
    *((_DWORD *)Data1 + 5) = a2;
    *((_DWORD *)Data1 + 1) = *v11++;
    *((_DWORD *)Data1 + 2) = *v11++;
    *((_DWORD *)Data1 + 3) = *v11;
    *((_DWORD *)Data1 + 4) = v11[1];
  }
  return v10;
}

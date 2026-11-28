/*
 * XREFs of _CPublishedUsersFilesDescription_CreateInstance@12 @ 0x69C51CDD
 * Callers:
 *     ?_CreateUsersFilesDescription@CWSDPublisher@@AAEJPBGPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69B8DFC8 (-_CreateUsersFilesDescription@CWSDPublisher@@AAEJPBGPAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 *     ?s_CreateUsersFilesDescription@CPublishedMessage@@SGJPAUIUnknown@@_NIPAPAU2@@Z @ 0x69C517E0 (-s_CreateUsersFilesDescription@CPublishedMessage@@SGJPAUIUnknown@@_NIPAPAU2@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CPublishedUsersFilesDescription@@QAE@XZ @ 0x69C4BCC0 (--0CPublishedUsersFilesDescription@@QAE@XZ.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UAEJPBG@Z @ 0x69C4DBF0 (-Initialize@CPublishedUsersFilesDescription@@UAEJPBG@Z.c)
 *     ?Release@CPublishedUsersFilesDescription@@UAGKXZ @ 0x69C4E120 (-Release@CPublishedUsersFilesDescription@@UAGKXZ.c)
 */

int __thiscall CPublishedUsersFilesDescription_CreateInstance(unsigned __int16 *this, void **ppv)
{
  int v2; // edi
  HANDLE ProcessHeap; // eax
  CPublishedUsersFilesDescription *v4; // eax
  CPublishedUsersFilesDescription *v5; // eax
  CPublishedUsersFilesDescription *v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-20h]
  _BYTE v10[12]; // [esp+Ch] [ebp-10h] BYREF
  unsigned __int16 *v11; // [esp+18h] [ebp-4h]

  LODWORD(v9) = 48;
  *ppv = 0;
  v2 = -2147024882;
  v11 = this;
  ProcessHeap = GetProcessHeap();
  v4 = (CPublishedUsersFilesDescription *)HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CPublishedUsersFilesDescription::CPublishedUsersFilesDescription(v4);
  v6 = v5;
  if ( v5 )
  {
    v2 = CPublishedUsersFilesDescription::Initialize((CPublishedUsersFilesDescription *)((char *)v5 + 8), v11);
    if ( v2 >= 0 )
      v2 = QISearch(
             v6,
             &`CPublishedUsersFilesDescription::QueryInterface'::`2'::qit,
             &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             ppv);
    CPublishedUsersFilesDescription::Release(v6);
  }
  return v2;
}

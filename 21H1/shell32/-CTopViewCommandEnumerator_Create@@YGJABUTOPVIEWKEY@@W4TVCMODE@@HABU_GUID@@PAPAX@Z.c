/*
 * XREFs of ?CTopViewCommandEnumerator_Create@@YGJABUTOPVIEWKEY@@W4TVCMODE@@HABU_GUID@@PAPAX@Z @ 0x69AE1575
 * Callers:
 *     ?EnumSubCommands@CTopViewCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69AE17F0 (-EnumSubCommands@CTopViewCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     _SHGetFolderTypeDescription@12 @ 0x698B5540 (_SHGetFolderTypeDescription@12.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTopViewCommandEnumerator@@QAE@ABUTOPVIEWKEY@@W4TVCMODE@@H@Z @ 0x69AE0F08 (--0CTopViewCommandEnumerator@@QAE@ABUTOPVIEWKEY@@W4TVCMODE@@H@Z.c)
 *     ?Release@CTopViewCommandEnumerator@@UAGKXZ @ 0x69AE2150 (-Release@CTopViewCommandEnumerator@@UAGKXZ.c)
 */

int __fastcall CTopViewCommandEnumerator_Create(const void *a1, int a2, int a3, int a4, void **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // eax
  void *v10; // edi
  int v11; // esi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-20h]
  _BYTE v15[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v14) = 60;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, v14);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = CTopViewCommandEnumerator::CTopViewCommandEnumerator(v8, a1, a2, a3);
  v10 = v9;
  if ( !v9 )
    return -2147024882;
  v11 = SHGetFolderTypeDescription(v9 + 3, (int)&_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (int)(v9 + 12));
  if ( v11 >= 0 )
    v11 = QISearch(
            v10,
            &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit,
            &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
            ppv);
  CTopViewCommandEnumerator::Release((CTopViewCommandEnumerator *)v10);
  return v11;
}

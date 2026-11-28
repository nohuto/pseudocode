/*
 * XREFs of ?CCancelWithEvent_CreateInstance@@YGJPAXABU_GUID@@PAPAX@Z @ 0x69C63C3E
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IAEXPBG@Z @ 0x69C55801 (-_DoExpand@CACBackgroundJob@@IAEXPBG@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _SHDuplicateHandle@8 @ 0x69A11819 (_SHDuplicateHandle@8.c)
 *     ?QueryInterface@CCancelWithEvent@@UAGJABU_GUID@@PAPAX@Z @ 0x69C63CE0 (-QueryInterface@CCancelWithEvent@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CCancelWithEvent@@UAGKXZ @ 0x69C63D80 (-Release@CCancelWithEvent@@UAGKXZ.c)
 */

int __userpurge CCancelWithEvent_CreateInstance@<eax>(void *a1@<ecx>, void **a2, const struct _GUID *a3, void **a4)
{
  HANDLE ProcessHeap; // eax
  HANDLE *v6; // eax
  CCancelWithEvent *v7; // esi
  signed int Interface; // edi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-20h]
  _BYTE v12[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v11) = 12;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (HANDLE *)HeapAlloc(ProcessHeap, 8u, v11);
  v7 = (CCancelWithEvent *)v6;
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v6 = &CCancelWithEvent::`vftable';
  v6[2] = 0;
  v6[1] = HANDLE_FLAG_INHERIT;
  Interface = SHDuplicateHandle(a1, v6 + 2);
  if ( Interface >= 0 )
    Interface = CCancelWithEvent::QueryInterface(v7, &_GUID_00000029_0000_0000_c000_000000000046, a2);
  CCancelWithEvent::Release(v7);
  return Interface;
}

/*
 * XREFs of ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ @ 0x6998B49C
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$SP_HLOCAL@E@@QAE@XZ @ 0x699A4EF3 (--1-$SP_HLOCAL@E@@QAE@XZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QAEXPAE@Z @ 0x699A4F0A (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QAEXPAE@Z.c)
 *     ?MemoryAlloc@@YGPAXK@Z @ 0x699A4F29 (-MemoryAlloc@@YGPAXK@Z.c)
 *     ?MemoryFree@@YGXPAX@Z @ 0x699A4F3C (-MemoryFree@@YGXPAX@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

BOOL __thiscall CLowDiskSpaceUI::IsBackupReminderEnabled(CLowDiskSpaceUI *this)
{
  HLOCAL v1; // eax
  int v2; // ebx
  SIZE_T v4; // [esp-4h] [ebp-1CCh]
  void *v5; // [esp+F0h] [ebp-D8h]
  int v6; // [esp+FCh] [ebp-CCh] BYREF
  int v7; // [esp+100h] [ebp-C8h]
  int v8; // [esp+108h] [ebp-C0h]
  int v9; // [esp+10Ch] [ebp-BCh]
  int v10; // [esp+124h] [ebp-A4h] BYREF
  void *v11; // [esp+15Ch] [ebp-6Ch]

  v7 = 0;
  v6 = 0;
  v9 = 0;
  v8 = 0;
  v10 = 0;
  v11 = 0;
  LODWORD(v4) = 4;
  v1 = LocalAlloc(0x40u, v4);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(v1);
  v5 = 0;
  SP_HLOCAL<unsigned char>::~SP_HLOCAL<unsigned char>(&v10);
  v9 = -2147024882;
  v2 = v7;
  SP_HLOCAL<unsigned char>::~SP_HLOCAL<unsigned char>(&v6);
  if ( v9 < 0 )
    v2 = 0;
  return v2 == 1;
}

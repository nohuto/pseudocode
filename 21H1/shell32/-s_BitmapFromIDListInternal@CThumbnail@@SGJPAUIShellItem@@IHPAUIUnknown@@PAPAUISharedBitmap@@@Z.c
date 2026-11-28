/*
 * XREFs of ?s_BitmapFromIDListInternal@CThumbnail@@SGJPAUIShellItem@@IHPAUIUnknown@@PAPAUISharedBitmap@@@Z @ 0x69B0C4FA
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UAGJPAUIShellItem@@KJJ@Z @ 0x69B0B030 (-GetBitmapFromShellItem@CThumbnail@@UAGJPAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge CThumbnail::s_BitmapFromIDListInternal@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellItem *a3,
        unsigned int a4,
        _DWORD *a5,
        struct IUnknown *a6,
        struct ISharedBitmap **a7)
{
  int v8; // esi
  void *v10[5]; // [esp+10h] [ebp-14h] BYREF

  v10[0] = 0;
  *a5 = 0;
  v10[4] = 0;
  v8 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
         v10);
  if ( v8 >= 0 )
    v8 = (*(int (__thiscall **)(_DWORD, void *, int, int, int, _DWORD *))(*(_DWORD *)v10[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v10[0] + 16),
           v10[0],
           a1,
           a1,
           2,
           a5);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  return v8;
}

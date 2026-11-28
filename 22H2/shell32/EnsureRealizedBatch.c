/*
 * XREFs of EnsureRealizedBatch @ 0x1803C3914
 * Callers:
 *     ?GetItemArray@CItemStore@@UEAAJPEAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2AEBU_GUID@@PEAPEAX@Z @ 0x1803C13C0 (-GetItemArray@CItemStore@@UEAAJPEAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2AEBU_G.c)
 *     EnsureRealizedItem @ 0x1803C3A80 (EnsureRealizedItem.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsItemRealized@@YAHPEAUIItemRealizer@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1803C1E84 (-IsItemRealized@@YAHPEAUIItemRealizer@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 */

__int64 __fastcall EnsureRealizedBatch(struct IItemRealizer *a1, struct IItemStore *a2, __int64 a3)
{
  signed int v3; // ebx
  unsigned int v7; // edi
  int v8; // edi
  __int64 *v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-20h] BYREF

  v3 = 0;
  if ( a1 )
  {
    v10 = &v11;
    v3 = (*(__int64 (__fastcall **)(struct IItemRealizer *))(*(_QWORD *)a1 + 32LL))(a1);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v13);
      if ( v3 >= 0 )
      {
        v7 = 0;
        do
        {
          if ( v7 >= v13 )
            break;
          v12 = 0LL;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 v7,
                 v14,
                 &v12);
          if ( v3 >= 0 )
          {
            LODWORD(v10) = 0;
            v3 = (*(__int64 (__fastcall **)(struct IItemStore *, _BYTE *, __int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 152LL))(
                   a2,
                   v14,
                   v12,
                   0LL,
                   v10);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
          ++v7;
        }
        while ( v3 >= 0 );
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v12);
          if ( v3 >= 0 )
          {
            v8 = 0;
            do
            {
              if ( v8 >= (int)v12 )
                break;
              v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a3 + 32LL))(
                     a3,
                     (unsigned int)v8,
                     v14);
              if ( v3 >= 0 )
                v3 = (unsigned int)IsItemRealized(a1, a2, (const struct tagITEMKEY *)v14) == 0 ? 0x80004005 : 0;
              ++v8;
            }
            while ( v3 >= 0 );
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v3;
}

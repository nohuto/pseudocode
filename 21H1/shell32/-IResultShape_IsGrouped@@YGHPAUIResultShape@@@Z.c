/*
 * XREFs of ?IResultShape_IsGrouped@@YGHPAUIResultShape@@@Z @ 0x6992E2B4
 * Callers:
 *     ?_IsCollectionGrouped@CListViewHost@@AAEHXZ @ 0x6992E263 (-_IsCollectionGrouped@CListViewHost@@AAEHXZ.c)
 *     ?IsGroupView@CDefView@@UAGHXZ @ 0x69947430 (-IsGroupView@CDefView@@UAGHXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall IResultShape_IsGrouped(void *this)
{
  int v1; // edi
  size_t v3; // [esp-4h] [ebp-3Ch]
  _BYTE Buf1[16]; // [esp+10h] [ebp-28h] BYREF
  int v5; // [esp+20h] [ebp-18h]
  int v6[5]; // [esp+24h] [ebp-14h] BYREF

  v1 = 0;
  if ( this )
  {
    v6[0] = 0;
    v6[4] = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, _BYTE *, GUID *, int *))(*(_DWORD *)this + 28))(
           *(_DWORD *)(*(_DWORD *)this + 28),
           this,
           Buf1,
           &_GUID_6bc63938_8254_4965_9680_565933185060,
           v6) >= 0 )
    {
      if ( v5 || (LODWORD(v3) = 16, memcmp(Buf1, &PKEY_Null, v3)) )
        v1 = 1;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v6);
  }
  return v1;
}

/*
 * XREFs of ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8DC8
 * Callers:
 *     ?EnumObjects@CControlPanelFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1800E8D90 (-EnumObjects@CControlPanelFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CControlPanelEnum@@UEAAKXZ @ 0x1800E93D0 (-Release@CControlPanelEnum@@UEAAKXZ.c)
 *     ??0CControlPanelEnum@@QEAA@KPEAUIRegItemCustomAttributes@@@Z @ 0x1800E94B0 (--0CControlPanelEnum@@QEAA@KPEAUIRegItemCustomAttributes@@@Z.c)
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x1800E95F4 (-Init@CControlPanelEnum@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelEnum_CreateInstance(
        unsigned int a1,
        struct IRegItemCustomAttributes *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v7; // edi
  CControlPanelEnum *v8; // rax
  CControlPanelEnum *v9; // rbx

  v7 = -2147024882;
  *a4 = 0LL;
  v8 = (CControlPanelEnum *)operator new(0xB0uLL);
  if ( v8 )
    v9 = CControlPanelEnum::CControlPanelEnum(v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = CControlPanelEnum::Init(v9);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_1805B5170, &GUID_000214f2_0000_0000_c000_000000000046, a4);
    CControlPanelEnum::Release(v9);
  }
  return (unsigned int)v7;
}

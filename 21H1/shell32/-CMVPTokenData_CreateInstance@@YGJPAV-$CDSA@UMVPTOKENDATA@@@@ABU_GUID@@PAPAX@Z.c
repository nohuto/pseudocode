/*
 * XREFs of ?CMVPTokenData_CreateInstance@@YGJPAV?$CDSA@UMVPTOKENDATA@@@@ABU_GUID@@PAPAX@Z @ 0x69B38E19
 * Callers:
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UAGJPAU_charrange@@KPAPAUIDataObject@@@Z @ 0x69B39310 (-GetClipboardData@CMVPRichEditOleCallback@@UAGJPAU_charrange@@KPAPAUIDataObject@@@Z.c)
 *     ?GetClipboardData@CMVPToken@@UAGJKPAPAUIDataObject@@@Z @ 0x69B393A0 (-GetClipboardData@CMVPToken@@UAGJKPAPAUIDataObject@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CMVPTokenData@@UAGKXZ @ 0x69B3A7B0 (-Release@CMVPTokenData@@UAGKXZ.c)
 */

HRESULT __thiscall CMVPTokenData_CreateInstance(int *this, void **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  int v6; // eax
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v10) = 12;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v10);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v4 = &CMVPTokenData::`vftable';
  v4[1] = 1;
  v6 = *this;
  *this = 0;
  v5[2] = v6;
  v7 = QISearch(v5, &stru_6981D7F0, &_GUID_0000010e_0000_0000_c000_000000000046, ppv);
  CMVPTokenData::Release((CMVPTokenData *)v5);
  return v7;
}

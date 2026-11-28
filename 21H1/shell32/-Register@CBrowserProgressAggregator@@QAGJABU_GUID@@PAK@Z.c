/*
 * XREFs of ?Register@CBrowserProgressAggregator@@QAGJABU_GUID@@PAK@Z @ 0x699027AC
 * Callers:
 *     ?Register@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@PAK@Z @ 0x69902770 (-Register@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@PAK@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _McTemplateU0j_EtwEventWriteTransfer@12 @ 0x69BBD7A1 (_McTemplateU0j_EtwEventWriteTransfer@12.c)
 */

int __userpurge CBrowserProgressAggregator::Register@<eax>(
        int *a1@<edx>,
        int a2@<ecx>,
        int a3@<edi>,
        CBrowserProgressAggregator *this,
        const struct _GUID *a5,
        unsigned int *a6)
{
  unsigned int v7; // edi
  int i; // esi
  struct _DSA *v9; // eax
  int v10; // ecx
  int v11; // esi
  HDSA v13; // eax
  HWND v14; // [esp-10h] [ebp-60h]
  size_t v15; // [esp-8h] [ebp-58h]
  void (__cdecl *v16)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-50h]
  _DWORD *ItemPtr; // [esp+14h] [ebp-3Ch]
  int pitem; // [esp+18h] [ebp-38h] BYREF
  _DWORD v20[12]; // [esp+1Ch] [ebp-34h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0j_EtwEventWriteTransfer(a1);
  EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 12));
  if ( !*(_DWORD *)(a2 + 56) )
  {
    v14 = *(HWND *)(a2 + 40);
    *(_DWORD *)(a2 + 52) = 1;
    SetTimer(v14, 0x3E800000002uLL, 0, v16);
    *(_DWORD *)(a2 + 56) = 1;
  }
  if ( *(_DWORD *)(a2 + 72) || (v13 = DSA_Create(52, 10), (*(_DWORD *)(a2 + 72) = v13) != 0) )
  {
    HIDWORD(v15) = a3;
    v7 = 0;
    for ( i = 0; ; ++i )
    {
      v9 = *(struct _DSA **)(a2 + 72);
      if ( v9 )
      {
        v10 = *(_DWORD *)v9;
      }
      else
      {
        v10 = 0;
        v9 = 0;
      }
      if ( i >= v10 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(v9, i);
      if ( IsEqualGUID((const struct _GUID *)HIDWORD(v15), (const struct _GUID *)v16) && v7 <= ItemPtr[4] )
        v7 = ItemPtr[4];
    }
    LODWORD(v15) = 48;
    memset(v20, 0, v15);
    v20[6] = 0;
    pitem = *a1;
    v20[0] = a1[1];
    v20[1] = a1[2];
    v20[2] = a1[3];
    v20[5] = 1000;
    v20[11] = GetTickCount();
    if ( this )
    {
      v20[3] = v7 + 1;
      *(_DWORD *)this = v7 + 1;
    }
    v11 = g_pfn_DSA_InsertItem(*(HDSA *)(a2 + 72), 0x7FFFFFFF, &pitem) != -1 ? 0 : -2147024882;
  }
  else
  {
    v11 = -2147467259;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a2 + 12));
  return v11;
}

/*
 * XREFs of ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26C42
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C26710 (-OnInitDialog@CLocalRecycleBinPropDlg@@EAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetLocationDisplayName@@YGJPAUIRecycleBin@@PAGI@Z @ 0x69C264DE (-GetLocationDisplayName@@YGJPAUIRecycleBin@@PAGI@Z.c)
 */

void __thiscall CLocalRecycleBinPropDlg::_InsertItemsIntoListView(HWND *this)
{
  HWND *v1; // esi
  HWND DlgItem; // eax
  HWND v3; // edi
  int i; // ebx
  struct _DPA *v5; // eax
  int v6; // ecx
  int *Ptr; // eax
  int v8; // eax
  DWORD DiskFreeSpace; // eax
  DWORD HighPart; // ecx
  WPARAM v11; // [esp-8h] [ebp-4C8h]
  WPARAM v12; // [esp-8h] [ebp-4C8h]
  _BYTE v13[12]; // [esp-4h] [ebp-4C4h]
  size_t v14; // [esp-4h] [ebp-4C4h]
  LPARAM v15; // [esp+0h] [ebp-4C0h]
  LPARAM v16; // [esp+0h] [ebp-4C0h]
  LPARAM v17; // [esp+0h] [ebp-4C0h]
  LPARAM v18; // [esp+0h] [ebp-4C0h]
  unsigned int wParam; // [esp+10h] [ebp-4B0h]
  int *wParam_4; // [esp+14h] [ebp-4ACh]
  _BYTE v22[8]; // [esp+18h] [ebp-4A8h] BYREF
  int v23; // [esp+20h] [ebp-4A0h]
  WCHAR *v24; // [esp+2Ch] [ebp-494h]
  int v25; // [esp+54h] [ebp-46Ch] BYREF
  WPARAM v26; // [esp+58h] [ebp-468h]
  int v27; // [esp+60h] [ebp-460h]
  int v28; // [esp+64h] [ebp-45Ch]
  WCHAR *v29; // [esp+68h] [ebp-458h]
  int iSysImageIndex; // [esp+70h] [ebp-450h]
  int *v31; // [esp+74h] [ebp-44Ch]
  SHSTOCKICONINFO psii; // [esp+90h] [ebp-430h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [esp+2A8h] [ebp-218h] BYREF
  WCHAR DirectoryName[262]; // [esp+2B0h] [ebp-210h] BYREF

  v1 = this;
  DlgItem = GetDlgItem(this[1], 1006);
  *(_DWORD *)v13 = 60;
  v3 = DlgItem;
  memset(&v25, 0, *(size_t *)v13);
  v25 = 7;
  for ( i = 0; ; ++i )
  {
    v5 = (struct _DPA *)v1[8];
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    *(_DWORD *)v13 = i;
    Ptr = (int *)g_pfn_DPA_GetPtr(v5, *(INT_PTR *)v13);
    *(_DWORD *)v13 = 520;
    wParam_4 = Ptr;
    memset(DirectoryName, 0, *(size_t *)v13);
    GetLocationDisplayName(
      (char *)DirectoryName,
      *wParam_4,
      *(struct IRecycleBin **)v13,
      *(unsigned __int16 **)&v13[4],
      *(unsigned int *)&v13[8]);
    v29 = DirectoryName;
    v8 = SendMessageW(v3, 0x1004u, 0LL, v15);
    LODWORD(v14) = 532;
    LODWORD(v26) = v8;
    psii.cbSize = 536;
    memset(&psii.hIcon, 0, v14);
    SHGetStockIconInfo(SIID_FOLDER, 0x4000u, &psii);
    iSysImageIndex = psii.iSysImageIndex;
    v31 = wParam_4;
    HIDWORD(v11) = &v25;
    LODWORD(v11) = 0;
    wParam = SendMessageW(v3, 0x104Du, v11, v16);
    if ( wParam != -1 )
    {
      DirectoryName[0] = 0;
      if ( (*(int (__thiscall **)(_DWORD, int, WCHAR *, int))(*(_DWORD *)*wParam_4 + 80))(
             *(_DWORD *)(*(_DWORD *)*wParam_4 + 80),
             *wParam_4,
             DirectoryName,
             260) >= 0 )
      {
        DiskFreeSpace = GetDiskFreeSpaceExW(DirectoryName, 0, &TotalNumberOfBytes, 0);
        if ( DiskFreeSpace )
        {
          HighPart = TotalNumberOfBytes.HighPart;
          DiskFreeSpace = TotalNumberOfBytes.LowPart;
        }
        else
        {
          HighPart = 0;
          TotalNumberOfBytes.QuadPart = 0LL;
        }
        StrFormatByteSizeW(__SPAIR64__(HighPart, DiskFreeSpace), DirectoryName, 0x104u);
      }
      v23 = 1;
      v24 = DirectoryName;
      SendMessageW(v3, 0x1074u, __PAIR64__(v22, wParam), *(LPARAM *)&v13[4]);
      v1 = this;
    }
  }
  LODWORD(v26) = SendMessageW(v3, 0x100Cu, 0xFFFFFFFFuLL, *(LPARAM *)&v13[4]);
  v25 = 8;
  v28 = 3;
  v27 = 3;
  if ( (_DWORD)v26 != -1 )
  {
    HIDWORD(v12) = &v25;
    LODWORD(v12) = 0;
    SendMessageW(v3, 0x104Cu, v12, v17);
    SendMessageW(v3, 0x1013u, (unsigned int)v26, v18);
  }
}

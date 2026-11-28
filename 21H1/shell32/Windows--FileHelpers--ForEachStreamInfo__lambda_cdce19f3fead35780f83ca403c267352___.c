/*
 * XREFs of Windows::FileHelpers::ForEachStreamInfo__lambda_cdce19f3fead35780f83ca403c267352___ @ 0x699903CF
 * Callers:
 *     ?GetFileAllStreamAllocationSize@@YG_NPBGKPAT_ULARGE_INTEGER@@@Z @ 0x69AACC97 (-GetFileAllStreamAllocationSize@@YG_NPBGKPAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     _lambda_cdce19f3fead35780f83ca403c267352_::operator() @ 0x6999041D (_lambda_cdce19f3fead35780f83ca403c267352_--operator().c)
 *     ?GetStreamInfo@FileHelpers@Windows@@YGJPAXPAPAU_FILE_STREAM_INFO@@@Z @ 0x69AACD95 (-GetStreamInfo@FileHelpers@Windows@@YGJPAXPAPAU_FILE_STREAM_INFO@@@Z.c)
 */

int __fastcall Windows::FileHelpers::ForEachStreamInfo__lambda_cdce19f3fead35780f83ca403c267352___(int a1, int a2)
{
  int StreamInfo; // edi
  _DWORD *v4; // esi
  Windows::FileHelpers *v6; // [esp+0h] [ebp-10h]
  void *v7; // [esp+4h] [ebp-Ch]
  struct _FILE_STREAM_INFO **v8; // [esp+8h] [ebp-8h]
  _DWORD *hMem; // [esp+Ch] [ebp-4h]

  StreamInfo = Windows::FileHelpers::GetStreamInfo(v6, v7, v8);
  if ( StreamInfo >= 0 )
  {
    v4 = hMem;
    while ( v4 )
    {
      lambda_cdce19f3fead35780f83ca403c267352_::operator()(a2, v4);
      if ( *v4 )
        v4 = (_DWORD *)((char *)v4 + *v4);
      else
        v4 = 0;
    }
    LocalFree(hMem);
  }
  return StreamInfo;
}

/*
 * XREFs of ?s_GetTileData@CHomeGroupUserTileHelper@@SGJPBGPAPAEPAK@Z @ 0x69CBE3A1
 * Callers:
 *     ?GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z @ 0x69CBDBEF (-GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z.c)
 *     ?GetHomeGroupUserTileCRC@@YGJPBGPAPAG@Z @ 0x69CBDE2B (-GetHomeGroupUserTileCRC@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __userpurge CHomeGroupUserTileHelper::s_GetTileData@<eax>(
        LPVOID *a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  const WCHAR *v6; // edx
  _WORD *v7; // esi
  __int16 v8; // ax
  int v9; // esi
  signed int LastError; // eax
  bool v11; // sf
  char *pData; // [esp+Ch] [ebp-18h] BYREF
  int v14; // [esp+10h] [ebp-14h]
  LPVOID pv; // [esp+14h] [ebp-10h]
  int v16; // [esp+18h] [ebp-Ch]
  int v17; // [esp+1Ch] [ebp-8h]

  v17 = 0;
  v6 = a2;
  *(_DWORD *)a3 = 0;
  pData = 0;
  v7 = a2 + 1;
  v14 = 0;
  *a1 = 0;
  pv = 0;
  v16 = 0;
  do
    v8 = *a2++;
  while ( v8 != (_WORD)v17 );
  v9 = _AllocStringWorker<CTCoAllocPolicy>(v6, a2 - v7, a2 - v7, &pData);
  if ( v9 >= 0 )
  {
    if ( SHCreateThread(
           (LPTHREAD_START_ROUTINE)CViewGroup::OnUniqueLeafCountChanged,
           &pData,
           0x208u,
           (LPTHREAD_START_ROUTINE)CHomeGroupUserTileHelper::_s_SyncRetrieveUserTileData) )
    {
      v9 = v14;
      if ( v14 >= 0 )
      {
        *a1 = pv;
        *(_DWORD *)a3 = v16;
        pv = 0;
      }
    }
    else
    {
      LastError = GetLastError();
      v9 = LastError;
      v11 = LastError < 0;
      if ( LastError > 0 )
      {
        v9 = (unsigned __int16)LastError | 0x80070000;
        v11 = 1;
      }
      if ( !v11 )
        v9 = -2147467259;
    }
  }
  CoTaskMemFree(pData);
  CoTaskMemFree(pv);
  return v9;
}

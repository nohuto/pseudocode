/*
 * XREFs of ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdinalStringArray@@PAVCTemplateDownloader@@_N@Z @ 0x102053F0
 * Callers:
 *     _lambda_c3d9ed1eca92bb6d2269e5519e9345b5_::operator() @ 0x102034E8 (_lambda_c3d9ed1eca92bb6d2269e5519e9345b5_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x101264AE (___report_rangecheckfailure.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102039E8 (-AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG.c)
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QAEJPBGPBEI@Z @ 0x10203A82 (-AddTemplateToInMemoryCache@CTemplateDownloader@@QAEJPBGPBEI@Z.c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QAEXPBG@Z @ 0x10203E50 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QAEXPBG@Z.c)
 *     ?GetSizeInBytes@TemplateDownloadHelpers@@YGJPAUIStream@@PAI@Z @ 0x10204B6E (-GetSizeInBytes@TemplateDownloadHelpers@@YGJPAUIStream@@PAI@Z.c)
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YGJPBEIPBGPA_N@Z @ 0x10205C7A (-WriteBytesToFile@TemplateDownloadHelpers@@YGJPBEIPBGPA_N@Z.c)
 */

HRESULT __userpurge TemplateDownloadHelpers::ParseResponseAndSaveFiles@<eax>(
        _DWORD *a1@<edx>,
        IStream *a2@<ecx>,
        RTL_SRWLOCK *this,
        struct IStream *a4,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a5,
        struct CTemplateDownloader *a6,
        bool a7)
{
  IStream *v7; // ebx
  HRESULT SizeInBytes; // edi
  char v9; // al
  ULONG v10; // esi
  int v11; // edx
  int v12; // ecx
  ULONG v13; // ebx
  unsigned __int8 *v14; // eax
  unsigned __int8 *v15; // esi
  unsigned int v17; // [esp+0h] [ebp-328h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-324h]
  bool *v19; // [esp+8h] [ebp-320h]
  ULONG cb; // [esp+18h] [ebp-310h] BYREF
  char v23; // [esp+1Eh] [ebp-30Ah]
  unsigned __int8 v24; // [esp+1Fh] [ebp-309h] BYREF
  WCHAR WideCharStr[256]; // [esp+20h] [ebp-308h] BYREF
  CHAR pv[260]; // [esp+220h] [ebp-108h] BYREF

  v7 = a2;
  SizeInBytes = 0;
  v9 = 0;
  while ( !v9 )
  {
    if ( TemplateDownloadHelpers::GetSizeInBytes(v7, &cb) >= 0 )
    {
      v10 = cb;
      v23 = 0;
      SizeInBytes = cb < 0x100 ? 0 : -2147467259;
      if ( SizeInBytes < 0 )
        return SizeInBytes;
      SizeInBytes = IStream_Read(v7, pv, cb);
      if ( SizeInBytes < 0 )
        return SizeInBytes;
      if ( v10 >= 0x100 )
        __report_rangecheckfailure(256, v11, v12, (int)v7, SizeInBytes, v10, v17);
      pv[v10] = 0;
      if ( MultiByteToWideChar(0xFDE9u, 0, pv, -1, WideCharStr, 256) <= 0 )
        return -2147467259;
      SizeInBytes = TemplateDownloadHelpers::GetSizeInBytes(v7, &cb);
      if ( SizeInBytes < 0 )
        return SizeInBytes;
      v13 = cb;
      if ( cb > 0xA00000 )
        return -2147467259;
      v14 = (unsigned __int8 *)operator new[](cb);
      v15 = v14;
      if ( v14 )
      {
        SizeInBytes = IStream_Read(a2, v14, v13);
        if ( SizeInBytes >= 0 )
        {
          if ( (_BYTE)a4 )
          {
            SizeInBytes = TemplateDownloadHelpers::WriteBytesToFile(
                            (TemplateDownloadHelpers *)WideCharStr,
                            &v24,
                            v17,
                            v18,
                            v19);
            if ( SizeInBytes >= 0 && !v24 )
            {
              SizeInBytes = TemplateDownloadHelpers::AddTemplateToArray(a1, (unsigned __int16 *)WideCharStr);
              if ( SizeInBytes >= 0 )
                CTemplateDownloader::CopyLocallyUpdateableFile(this, WideCharStr);
            }
          }
          else
          {
            SizeInBytes = CTemplateDownloader::AddTemplateToInMemoryCache(
                            this,
                            (const unsigned __int16 *)WideCharStr,
                            v15,
                            v13);
          }
        }
      }
      else
      {
        SizeInBytes = -2147024882;
      }
      operator delete(v15);
      v7 = a2;
      v9 = v23;
    }
    else
    {
      v9 = 1;
    }
    if ( SizeInBytes < 0 )
      return SizeInBytes;
  }
  return SizeInBytes;
}

/*
 * XREFs of ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B
 * Callers:
 *     ?WriteIconToICOFile@@YG_NPBGH0@Z @ 0x69CF7044 (-WriteIconToICOFile@@YG_NPBGH0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _LocalFree@4 @ 0x6997CF7B (_LocalFree@4.c)
 *     _CreateFileW@28 @ 0x6997CF81 (_CreateFileW@28.c)
 *     _WINRT_CloseHandle@4 @ 0x6997CF87 (_WINRT_CloseHandle@4.c)
 *     _SetFilePointer@16 @ 0x6997CFD4 (_SetFilePointer@16.c)
 *     _ReadFile@20 @ 0x6997CFDA (_ReadFile@20.c)
 *     ?AdjustIconImagePointers@@YG_NPAUICONIMAGE@@@Z @ 0x69CF6506 (-AdjustIconImagePointers@@YG_NPAUICONIMAGE@@@Z.c)
 *     ?DWORDFromBigEndianStr@@YGKPBE@Z @ 0x69CF65FE (-DWORDFromBigEndianStr@@YGKPBE@Z.c)
 *     ?FreeIconResource@@YGXPAPAUICONRESOURCE@@@Z @ 0x69CF661D (-FreeIconResource@@YGXPAPAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YG_NPBE@Z @ 0x69CF6693 (-IsPNGImage@@YG_NPBE@Z.c)
 *     ?IsValidPNGImage@@YG_NPBE@Z @ 0x69CF66C0 (-IsValidPNGImage@@YG_NPBE@Z.c)
 *     ?ReadICOHeader@@YGIPAX@Z @ 0x69CF6735 (-ReadICOHeader@@YGIPAX@Z.c)
 */

struct tagBITMAPINFO *__thiscall ReadIconFromICOFile(const WCHAR *this)
{
  int v1; // esi
  struct tagBITMAPINFO *v2; // edi
  HANDLE FileW; // eax
  HANDLE v4; // ebx
  int ICOHeader; // eax
  int v6; // eax
  char *v7; // ecx
  _WORD *bmiColors; // ecx
  __int16 v9; // ax
  LONG *v10; // esi
  DWORD biClrUsed; // ecx
  char v12; // al
  LONG *v13; // esi
  LPVOID *p_biWidth; // ebx
  unsigned __int8 *v15; // esi
  void *v17; // [esp-8h] [ebp-23Ch]
  unsigned int v18; // [esp+0h] [ebp-234h]
  unsigned int v19; // [esp+0h] [ebp-234h]
  unsigned int v20; // [esp+0h] [ebp-234h]
  unsigned int v21; // [esp+0h] [ebp-234h]
  void **v22; // [esp+4h] [ebp-230h]
  const unsigned __int16 *v23; // [esp+4h] [ebp-230h]
  void **v24; // [esp+4h] [ebp-230h]
  void **v25; // [esp+4h] [ebp-230h]
  int v26; // [esp+Ch] [ebp-228h]
  LPVOID lpBuffer; // [esp+10h] [ebp-224h] BYREF
  HANDLE hFile; // [esp+14h] [ebp-220h]
  DWORD NumberOfBytesRead; // [esp+18h] [ebp-21Ch] BYREF
  unsigned int v30; // [esp+1Ch] [ebp-218h] BYREF
  void *v31; // [esp+20h] [ebp-214h] BYREF
  char v32; // [esp+27h] [ebp-20Dh]
  WCHAR Dest[260]; // [esp+28h] [ebp-20Ch] BYREF

  v1 = 260;
  v2 = 0;
  v32 = 0;
  v30 = 0;
  if ( !ExpandEnvironmentStringsForUserW(0, this, Dest, 0x104u) )
    goto LABEL_32;
  FileW = CreateFileW(Dest, 0x80000000, 0, 0, 3u, 0x80u, 0);
  v4 = FileW;
  hFile = FileW;
  if ( FileW == (HANDLE)-1 )
    goto LABEL_32;
  ICOHeader = ReadICOHeader(FileW);
  v31 = (void *)ICOHeader;
  if ( ICOHeader == -1 )
    goto LABEL_31;
  v6 = CTLocalAllocPolicy::Alloc(64, (void *)(36 * ICOHeader + 1084), &v30, v18, v22);
  v2 = (struct tagBITMAPINFO *)v30;
  if ( v6 < 0 )
    goto LABEL_31;
  v7 = (char *)(v30 + 4);
  *(_DWORD *)(v30 + 1044) = v31;
  StringCchCopyW(260, v7, Dest, v19, v23);
  bmiColors = (_WORD *)v2[11].bmiColors;
  do
  {
    if ( v1 == -2147483386 )
      break;
    v9 = *(_WORD *)((char *)bmiColors + (char *)&pszSubIdList - (char *)v2[11].bmiColors);
    if ( !v9 )
      break;
    *bmiColors++ = v9;
    --v1;
  }
  while ( v1 );
  if ( !v1 )
    --bmiColors;
  lpBuffer = 0;
  *bmiColors = 0;
  if ( ULongLongToULong(16LL * v2[23].bmiHeader.biClrUsed, (unsigned int *)&v31) < 0 )
    goto LABEL_31;
  if ( CTLocalAllocPolicy::Alloc(64, v31, &lpBuffer, v20, v24) < 0 )
    goto LABEL_31;
  v10 = (LONG *)lpBuffer;
  if ( !ReadFile(v4, lpBuffer, 16 * v2[23].bmiHeader.biClrUsed, &NumberOfBytesRead, 0) )
    goto LABEL_31;
  biClrUsed = v2[23].bmiHeader.biClrUsed;
  if ( NumberOfBytesRead != 16 * biClrUsed )
    goto LABEL_31;
  v26 = 0;
  v12 = 1;
  v32 = 1;
  if ( !biClrUsed )
    goto LABEL_30;
  v13 = v10 + 2;
  p_biWidth = (LPVOID *)&v2[24].bmiHeader.biWidth;
  v31 = v13;
  while ( v12 )
  {
    v17 = (void *)*v13;
    v32 = 0;
    if ( CTLocalAllocPolicy::Alloc(64, v17, p_biWidth, v21, v25) < 0
      || (p_biWidth[1] = (LPVOID)*v13, SetFilePointer(hFile, v13[1], 0, 0) == -1)
      || !ReadFile(hFile, *p_biWidth, *v13, &NumberOfBytesRead, 0)
      || NumberOfBytesRead != *v13 )
    {
LABEL_27:
      v12 = v32;
      goto LABEL_28;
    }
    if ( IsPNGImage(*p_biWidth) )
    {
      if ( !IsValidPNGImage(*p_biWidth) )
        goto LABEL_27;
      v15 = (unsigned __int8 *)*p_biWidth + 16;
      *(p_biWidth - 3) = (LPVOID)DWORDFromBigEndianStr(v15);
      *(p_biWidth - 2) = (LPVOID)DWORDFromBigEndianStr(v15 + 4);
      v12 = 1;
      p_biWidth[3] = v15;
      v13 = (LONG *)v31;
      v32 = 1;
    }
    else
    {
      if ( !AdjustIconImagePointers(p_biWidth - 3, v2) )
        goto LABEL_27;
      v12 = 1;
      v32 = 1;
    }
LABEL_28:
    v13 += 4;
    v31 = v13;
    p_biWidth += 9;
    if ( ++v26 >= v2[23].bmiHeader.biClrUsed )
      break;
  }
  v4 = hFile;
  v10 = (LONG *)lpBuffer;
LABEL_30:
  LocalFree(v10);
LABEL_31:
  WINRT_CloseHandle(v4);
  if ( !v32 )
  {
LABEL_32:
    FreeIconResource(&v30);
    return (struct tagBITMAPINFO *)v30;
  }
  return v2;
}

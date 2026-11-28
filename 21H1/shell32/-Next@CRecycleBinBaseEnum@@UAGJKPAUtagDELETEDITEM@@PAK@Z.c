/*
 * XREFs of ?Next@CRecycleBinBaseEnum@@UAGJKPAUtagDELETEDITEM@@PAK@Z @ 0x69C53670
 * Callers:
 *     <none>
 * Callees:
 *     ?NextItem@CRecycleBinBaseEnum@@QAEJ_NPAU_WIN32_FIND_DATAW@@@Z @ 0x69962FAD (-NextItem@CRecycleBinBaseEnum@@QAEJ_NPAU_WIN32_FIND_DATAW@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFileData@CRecycleBinBase@@UAGJPBGPAUtagDELETEDITEM@@@Z @ 0x69C53400 (-GetFileData@CRecycleBinBase@@UAGJPBGPAUtagDELETEDITEM@@@Z.c)
 */

HRESULT __stdcall CRecycleBinBaseEnum::Next(
        CRecycleBinBaseEnum *this,
        unsigned int a2,
        struct tagDELETEDITEM *a3,
        unsigned int *a4)
{
  HRESULT result; // eax
  struct _WIN32_FIND_DATAW v5; // [esp+10h] [ebp-258h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( (*((_BYTE *)this + 12) & 0x40) == 0 )
    return 1;
  result = -2147024809;
  if ( !a3 )
    return result;
  while ( 1 )
  {
    result = CRecycleBinBaseEnum::NextItem(this, 1, &v5);
    if ( result < 0 )
    {
      if ( result == -2147024878 )
        return 1;
      goto LABEL_9;
    }
    result = CRecycleBinBase::GetFileData(*((WCHAR ***)this + 2), v5.cFileName, a3);
    if ( result >= 0 )
      break;
    result = 1;
LABEL_9:
    if ( result < 0 )
      return result;
  }
  if ( a4 )
    *a4 = 1;
  return result;
}

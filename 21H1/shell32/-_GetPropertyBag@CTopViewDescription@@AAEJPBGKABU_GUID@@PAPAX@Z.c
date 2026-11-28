/*
 * XREFs of ?_GetPropertyBag@CTopViewDescription@@AAEJPBGKABU_GUID@@PAPAX@Z @ 0x698D93B0
 * Callers:
 *     ?Initialize@CTopViewDescription@@QAEJPBG@Z @ 0x698D8E37 (-Initialize@CTopViewDescription@@QAEJPBG@Z.c)
 *     ?_WriteBack@CTopViewDescription@@AAEJH@Z @ 0x69A5B856 (-_WriteBack@CTopViewDescription@@AAEJH@Z.c)
 * Callees:
 *     ?_GetPersistenceKey@CTopViewDescription@@AAEJPAGI@Z @ 0x698D9445 (-_GetPersistenceKey@CTopViewDescription@@AAEJPAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTopViewDescription::_GetPropertyBag(
        CTopViewDescription *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int result; // eax
  unsigned __int16 v7[260]; // [esp+Ch] [ebp-464h] BYREF
  unsigned __int16 v8[260]; // [esp+214h] [ebp-25Ch] BYREF
  _BYTE v9[80]; // [esp+41Ch] [ebp-54h] BYREF

  result = CTopViewDescription::_GetPersistenceKey(this, v8, (unsigned int)this);
  if ( result >= 0 )
  {
    if ( a3 )
    {
      return SHCreatePropertyBagOnRegKey(-2147483647, v8, 4097, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, a5);
    }
    else
    {
      result = SHCreatePropertyBagOnRegKey(-2147483647, v8, 0, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, a5);
      if ( result >= 0 )
      {
        *((_DWORD *)this + 22) = 1;
      }
      else
      {
        result = SHCreatePropertyBagOnRegKey(-2147483646, v8, 0, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, a5);
        if ( result < 0 && a2 )
        {
          SHStringFromGUIDW((char *)this + 52, v9, 39);
          result = StringCchPrintfW(
                     v7,
                     0x104u,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
                     a2,
                     v9);
          if ( result >= 0 )
            return SHCreatePropertyBagOnRegKey(-2147483646, v7, 0, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, a5);
        }
      }
    }
  }
  return result;
}

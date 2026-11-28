/*
 * XREFs of ?_EnumFileSystems@CFormatEngine@@AAEJPAPAUFORMATINFO@@PAK@Z @ 0x69A6B5E1
 * Callers:
 *     ?Initialize@CFormatEngine@@UAGJIII@Z @ 0x69A69B00 (-Initialize@CFormatEngine@@UAGJIII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GenerateUDFDesc@@YGJPAUFORMATINFO@@@Z @ 0x69A6B844 (-_GenerateUDFDesc@@YGJPAUFORMATINFO@@@Z.c)
 */

int __thiscall CFormatEngine::_EnumFileSystems(CFormatEngine *this, struct FORMATINFO **a2, unsigned int *a3)
{
  LPVOID *v3; // ebx
  void (__thiscall *v4)(_DWORD, _DWORD *, _DWORD, unsigned int *); // esi
  char *v5; // eax
  char *v6; // ebx
  unsigned int v7; // eax
  struct FORMATINFO *v8; // eax
  struct FORMATINFO **v9; // ecx
  unsigned int v10; // eax
  char *v11; // edx
  signed int UDFDesc; // esi
  int v13; // edi
  char *v14; // ebx
  signed int LastError; // eax
  bool v16; // sf
  signed int v18; // eax
  bool v19; // sf
  SIZE_T v20; // [esp-4h] [ebp-4Ch]
  SIZE_T v21; // [esp-4h] [ebp-4Ch]
  unsigned int v22; // [esp+0h] [ebp-48h]
  struct FORMATINFO *v23; // [esp+0h] [ebp-48h]
  const unsigned __int16 *v24; // [esp+4h] [ebp-44h]
  char *pv; // [esp+14h] [ebp-34h]
  int v26; // [esp+18h] [ebp-30h]
  int v27; // [esp+1Ch] [ebp-2Ch]
  char *v29; // [esp+20h] [ebp-28h]
  _DWORD v30[6]; // [esp+28h] [ebp-20h] BYREF
  unsigned int v31; // [esp+40h] [ebp-8h] BYREF

  v31 = 0;
  v3 = (LPVOID *)a2;
  *a2 = 0;
  *a3 = 0;
  v4 = (void (__thiscall *)(_DWORD, _DWORD *, _DWORD, unsigned int *))*((_DWORD *)this + 10);
  memset(v30, 0, sizeof(v30));
  v30[2] = (char *)this + 622;
  LOBYTE(v30[0]) = 1;
  v4(v4, v30, 0, &v31);
  if ( GetLastError() == 234 )
  {
    LODWORD(v20) = 200 * v31;
    v5 = (char *)CoTaskMemAlloc(v20);
    v6 = v5;
    pv = v5;
    if ( v5 )
    {
      if ( (*((unsigned __int8 (__thiscall **)(_DWORD, _DWORD *, char *, unsigned int *))this + 10))(
             *((_DWORD *)this + 10),
             v30,
             v5,
             &v31) )
      {
        v7 = v31;
        *a3 = v31;
        LODWORD(v21) = 204 * v7;
        v8 = (struct FORMATINFO *)CoTaskMemAlloc(v21);
        v9 = a2;
        *a2 = v8;
        if ( v8 )
        {
          v10 = 0;
          v11 = v6 + 4;
          UDFDesc = 0;
          v27 = 0;
          v13 = 0;
          v29 = v6 + 4;
          v26 = 0;
          do
          {
            if ( v10 >= v31 )
              break;
            v14 = (char *)*v9 + v13;
            *(_WORD *)v14 = *((_WORD *)v11 - 2);
            *((_WORD *)v14 + 1) = *((_WORD *)v11 - 1);
            *((_DWORD *)v14 + 1) = *(_DWORD *)v11;
            qmemcpy(v14 + 8, v11 + 4, 0x80u);
            StringCchCopyW(32, v14 + 136, (unsigned __int16 *)v11 + 66, v22, v24);
            UDFDesc = _GenerateUDFDesc(v23);
            v13 = v26 + 204;
            v10 = v27 + 1;
            v9 = a2;
            v11 = v29 + 200;
            ++v27;
            v26 += 204;
            v29 += 200;
          }
          while ( UDFDesc >= 0 );
          v6 = pv;
        }
        else
        {
          UDFDesc = -2147024882;
        }
      }
      else
      {
        LastError = GetLastError();
        UDFDesc = LastError;
        v16 = LastError < 0;
        if ( LastError > 0 )
        {
          UDFDesc = (unsigned __int16)LastError | 0x80070000;
          v16 = 1;
        }
        if ( !v16 )
          UDFDesc = -2147467259;
      }
      CoTaskMemFree(v6);
    }
    else
    {
      UDFDesc = -2147024882;
    }
    v3 = (LPVOID *)a2;
  }
  else
  {
    v18 = GetLastError();
    UDFDesc = v18;
    v19 = v18 < 0;
    if ( v18 > 0 )
    {
      UDFDesc = (unsigned __int16)v18 | 0x80070000;
      v19 = 1;
    }
    if ( !v19 )
    {
      UDFDesc = -2147467259;
      goto LABEL_18;
    }
  }
  if ( UDFDesc < 0 )
  {
LABEL_18:
    CoTaskMemFree(*v3);
    *v3 = 0;
    *a3 = 0;
  }
  return UDFDesc;
}

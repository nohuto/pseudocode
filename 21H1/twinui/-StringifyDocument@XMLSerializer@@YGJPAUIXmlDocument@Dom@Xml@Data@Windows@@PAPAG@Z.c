/*
 * XREFs of ?StringifyDocument@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAPAG@Z @ 0x10211D68
 * Callers:
 *     ?SerializeLocalSuggestion@XMLSerializer@@YGJPBG0PAPAG@Z @ 0x10211C52 (-SerializeLocalSuggestion@XMLSerializer@@YGJPBG0PAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall XMLSerializer::StringifyDocument(_DWORD **a1, unsigned __int16 **a2)
{
  signed int v4; // esi
  int v5; // esi
  unsigned __int16 *StringRawBuffer; // eax
  unsigned int v7; // kr00_4
  int v8; // ecx
  HSTRING string; // [esp+Ch] [ebp-8h] BYREF
  int v11; // [esp+10h] [ebp-4h] BYREF

  v11 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c,
         &v11);
  if ( v4 >= 0 )
  {
    v5 = v11;
    WindowsDeleteString(0);
    string = 0;
    v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v5 + 24))(
           *(_DWORD *)(*(_DWORD *)v5 + 24),
           v5,
           &string);
    if ( v4 >= 0 )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
      v7 = wcslen(StringRawBuffer);
      v4 = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v7, v8, a2);
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v4;
}

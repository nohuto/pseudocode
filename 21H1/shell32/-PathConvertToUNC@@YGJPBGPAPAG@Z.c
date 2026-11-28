/*
 * XREFs of ?PathConvertToUNC@@YGJPBGPAPAG@Z @ 0x698EE750
 * Callers:
 *     _SHIsFileAvailableOffline@8 @ 0x698EE5E0 (_SHIsFileAvailableOffline@8.c)
 *     ?ConvertItemToUNCPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69A97B5B (-ConvertItemToUNCPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?PathGetComputerName@@YGJPBG0PAGI@Z @ 0x69AD60B1 (-PathGetComputerName@@YGJPBG0PAGI@Z.c)
 * Callees:
 *     _IsFixedDrive@4 @ 0x698EE7A6 (_IsFixedDrive@4.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall PathConvertToUNC(const WCHAR *a1, _DWORD *a2)
{
  BOOL IsUNCW; // eax
  const WCHAR *v5; // ecx
  int result; // eax
  bool v8; // sf
  unsigned int v9; // kr00_4
  const unsigned __int16 *Buffer; // [esp+Ch] [ebp-214h] BYREF
  DWORD BufferSize; // [esp+218h] [ebp-8h] BYREF

  *a2 = 0;
  IsUNCW = PathIsUNCW(a1);
  v5 = a1;
  if ( IsUNCW )
  {
    while ( *v5++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(a1, v5 - (a1 + 1), v5 - (a1 + 1), a2);
  }
  else if ( IsFixedDrive(a1) )
  {
    return -2147022646;
  }
  else
  {
    BufferSize = 524;
    result = WNetGetUniversalNameW(a1, 1u, &Buffer, &BufferSize);
    v8 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v8 = result < 0;
    }
    if ( !v8 )
    {
      v9 = wcslen(Buffer);
      return _AllocStringWorker<CTCoAllocPolicy>(Buffer, v9, v9, a2);
    }
  }
  return result;
}

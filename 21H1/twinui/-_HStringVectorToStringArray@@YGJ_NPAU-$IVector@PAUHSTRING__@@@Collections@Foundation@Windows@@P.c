/*
 * XREFs of ?_HStringVectorToStringArray@@YGJ_NPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PAKPAPAPAG@Z @ 0x1036D1D4
 * Callers:
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QAEJPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036C429 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QAEJPAUIQuickLink@ShareTarget@DataTransfer@Applicat.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?FreeStringArray@@YGXKPAPAG@Z @ 0x1036C349 (-FreeStringArray@@YGXKPAPAG@Z.c)
 *     _GetDataObjectFormatNameFromFriendlyName@12 @ 0x103DDF17 (_GetDataObjectFormatNameFromFriendlyName@12.c)
 */

int __fastcall _HStringVectorToStringArray(char a1, int a2, unsigned int *a3, void **a4)
{
  LPVOID *v5; // edx
  int DataObjectFormatNameFromFriendlyName; // esi
  unsigned __int64 v7; // rax
  unsigned int v8; // edi
  unsigned int *v9; // eax
  unsigned __int16 *StringRawBuffer; // eax
  int v11; // ecx
  unsigned int v12; // kr00_4
  signed int v13; // eax
  unsigned __int16 *v14; // edx
  unsigned __int16 *v15; // ecx
  unsigned int *v18; // [esp+0h] [ebp-22Ch]
  unsigned int v19; // [esp+0h] [ebp-22Ch]
  void **v20; // [esp+4h] [ebp-228h]
  unsigned __int16 *v21; // [esp+Ch] [ebp-220h]
  int v22; // [esp+10h] [ebp-21Ch]
  HSTRING string; // [esp+1Ch] [ebp-210h] BYREF
  char v24; // [esp+23h] [ebp-209h]
  unsigned __int16 v25[258]; // [esp+24h] [ebp-208h] BYREF

  v5 = (LPVOID *)*a4;
  v24 = a1;
  v22 = a2;
  FreeStringArray(*a3, v5);
  *a4 = 0;
  DataObjectFormatNameFromFriendlyName = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 28))(
                                           *(_DWORD *)(*(_DWORD *)a2 + 28),
                                           a2,
                                           a3);
  if ( DataObjectFormatNameFromFriendlyName < 0 )
    return DataObjectFormatNameFromFriendlyName;
  if ( !*a3 )
    return DataObjectFormatNameFromFriendlyName;
  v7 = 4LL * *a3;
  v8 = 0;
  *a4 = 0;
  DataObjectFormatNameFromFriendlyName = ULongLongToULong((int *)&string, v7, v18);
  if ( DataObjectFormatNameFromFriendlyName < 0 )
    return DataObjectFormatNameFromFriendlyName;
  DataObjectFormatNameFromFriendlyName = CTCoAllocPolicy::Alloc(1, string, a4, v19, v20);
  if ( DataObjectFormatNameFromFriendlyName < 0 )
    return DataObjectFormatNameFromFriendlyName;
  while ( 1 )
  {
    v9 = a3;
    if ( v8 >= *a3 )
      break;
    DataObjectFormatNameFromFriendlyName = (*(int (__thiscall **)(_DWORD, int, unsigned int, HSTRING *))(*(_DWORD *)v22 + 24))(
                                             *(_DWORD *)(*(_DWORD *)v22 + 24),
                                             v22,
                                             v8,
                                             &string);
    if ( DataObjectFormatNameFromFriendlyName >= 0 )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
      if ( !v24 )
      {
        v14 = StringRawBuffer;
        v15 = StringRawBuffer;
        v21 = StringRawBuffer + 1;
        while ( *v15++ )
          ;
        v13 = _AllocStringWorker<CTCoAllocPolicy>(v14, v15 - v21, v15 - v21, (unsigned __int16 **)*a4 + v8);
        goto LABEL_13;
      }
      DataObjectFormatNameFromFriendlyName = GetDataObjectFormatNameFromFriendlyName(StringRawBuffer, v11);
      if ( DataObjectFormatNameFromFriendlyName >= 0 )
      {
        v12 = wcslen(v25);
        v13 = _AllocStringWorker<CTCoAllocPolicy>(v25, v12, v12, (unsigned __int16 **)*a4 + v8);
LABEL_13:
        DataObjectFormatNameFromFriendlyName = v13;
      }
    }
    ++v8;
    if ( DataObjectFormatNameFromFriendlyName < 0 )
    {
      v9 = a3;
      break;
    }
  }
  if ( DataObjectFormatNameFromFriendlyName < 0 )
  {
    FreeStringArray(*v9, (LPVOID *)*a4);
    *a4 = 0;
  }
  return DataObjectFormatNameFromFriendlyName;
}

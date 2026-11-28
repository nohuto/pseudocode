/*
 * XREFs of std::_Func_impl_no_alloc__lambda_7cd462d48528eed418d2c268ace7b560__void_::_Do_call @ 0x1801415C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000163C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18012FAA4 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     _lambda_12f4b1f7bdc788a409399714f0968606_::operator() @ 0x18013D388 (_lambda_12f4b1f7bdc788a409399714f0968606_--operator().c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_7cd462d48528eed418d2c268ace7b560__void_::_Do_call(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  const struct _tlgProvider_t *v3; // rax
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = *(_QWORD *)(a1 + 8);
  v1 = lambda_12f4b1f7bdc788a409399714f0968606_::operator()((__int64)&v8);
  v3 = DesktopWallpaperProvider::Provider(v2);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v3) = tlgKeywordOn((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v9 = 0x1000000LL;
      LODWORD(v8) = v1;
      LOBYTE(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v4,
                     (int)&unk_180643EC4,
                     v5,
                     v6,
                     (__int64)&v8,
                     (__int64)&v9);
    }
  }
  return (char)v3;
}

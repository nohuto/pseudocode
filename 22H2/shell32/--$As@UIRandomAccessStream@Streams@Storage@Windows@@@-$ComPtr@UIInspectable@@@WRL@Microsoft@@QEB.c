/*
 * XREFs of ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803FA360
 * Callers:
 *     ?GetValue@CObservableProperty@@UEAAJPEAUIInspectable@@PEAPEAU2@@Z @ 0x1803FFD10 (-GetValue@CObservableProperty@@UEAAJPEAUIInspectable@@PEAPEAU2@@Z.c)
 *     ?_SetIsStream@CObservableProperty@@AEAAXXZ @ 0x18040679C (-_SetIsStream@CObservableProperty@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Storage::Streams::IRandomAccessStream>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return v4(v2, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, a2);
}

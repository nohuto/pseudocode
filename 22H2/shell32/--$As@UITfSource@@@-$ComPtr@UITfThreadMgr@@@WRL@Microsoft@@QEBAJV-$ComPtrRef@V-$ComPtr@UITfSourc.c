/*
 * XREFs of ??$As@UITfSource@@@?$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x180417B1C
 * Callers:
 *     ?SetEditContext@CLinguisticAlternativeGenerator@@UEAAJPEAUIUnknown@@PEAUHWND__@@@Z @ 0x180419260 (-SetEditContext@CLinguisticAlternativeGenerator@@UEAAJPEAUIUnknown@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return v4(v2, &GUID_4ea48a35_60ae_446f_8fd6_e6a8d82459f7, a2);
}

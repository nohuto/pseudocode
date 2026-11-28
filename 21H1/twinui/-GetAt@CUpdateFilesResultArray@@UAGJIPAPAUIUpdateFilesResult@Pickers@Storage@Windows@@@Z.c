/*
 * XREFs of ?GetAt@CUpdateFilesResultArray@@UAGJIPAPAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z @ 0x1032BC80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PAUIFileUpdateResult@@PAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YGJPAPAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QAPAUIFileUpdateResult@@$$QAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032968A (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PAUIFileU.c)
 */

int __stdcall CUpdateFilesResultArray::GetAt(
        CUpdateFilesResultArray *this,
        unsigned int a2,
        struct Windows::Storage::Pickers::IUpdateFilesResult **a3)
{
  int v3; // edi
  int updated; // esi
  struct IFileUpdateResult *v6; // [esp+10h] [ebp-18h] BYREF
  struct IStreamedFileDataRequestedCallback *v7; // [esp+14h] [ebp-14h] BYREF
  int v8[3]; // [esp+18h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v8[0] = 0;
  *a3 = 0;
  v9 = 0;
  v3 = *((_DWORD *)this + 5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  updated = (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, int *))(*(_DWORD *)v3 + 16))(
              *(_DWORD *)(*(_DWORD *)v3 + 16),
              v3,
              a2,
              &_GUID_908075ae_1b69_4112_8126_42aa8074cddc,
              v8);
  if ( updated >= 0 )
  {
    v7 = *(struct IStreamedFileDataRequestedCallback **)(*((_DWORD *)this + 6) + 4 * a2);
    v6 = (struct IFileUpdateResult *)v8[0];
    updated = Microsoft::WRL::Details::MakeAndInitialize<CUpdateFilesResult,Windows::Storage::Pickers::IUpdateFilesResult,IFileUpdateResult *,IStreamedFileDataRequestedCallback *>(
                a3,
                &v6,
                &v7);
  }
  v9 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  return updated;
}

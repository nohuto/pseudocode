/*
 * XREFs of ?GetSQMIDForTopView@SQM@@YGIABUTOPVIEWKEY@@@Z @ 0x69CB8CCC
 * Callers:
 *     ?FireSQMTopViewChanged@@YGXABUTOPVIEWKEY@@0PAUIUnknown@@@Z @ 0x69AE181C (-FireSQMTopViewChanged@@YGXABUTOPVIEWKEY@@0PAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z @ 0x69AE18C9 (-FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YGIPAUIUnknown@@@Z @ 0x69C0D875 (-GetSQMIDForTopViewFromSite@@YGIPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 *     ?_FindSQMIDFromArray@SQM@@YGIPBGHIPBUSQMSTRIDPAIR@1@@Z @ 0x69CB8D3C (-_FindSQMIDFromArray@SQM@@YGIPBGHIPBUSQMSTRIDPAIR@1@@Z.c)
 */

unsigned int __thiscall SQM::GetSQMIDForTopView(_QWORD *ecx0)
{
  unsigned int SQMIDFromArray; // edi
  int v3; // [esp+0h] [ebp-10h]
  unsigned int v4; // [esp+4h] [ebp-Ch]
  void *v5; // [esp+8h] [ebp-8h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  SQMIDFromArray = 23;
  if ( SHGetTopViewDescription(ecx0, (int)&_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (int)&v5) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v5 + 40))(
           *(_DWORD *)(*(_DWORD *)v5 + 40),
           v5,
           &pv) >= 0 )
    {
      SQMIDFromArray = SQM::_FindSQMIDFromArray(
                         (SQM *)0x16,
                         &off_6982AE40,
                         v3,
                         v4,
                         (const struct SQM::SQMSTRIDPAIR *)v5);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return SQMIDFromArray;
}

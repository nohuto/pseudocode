/*
 * XREFs of ?WriteSerializedDataToTracelog@DesktopData@@ABEJXZ @ 0x6994F7E1
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 *     ??1DesktopDataForTracelog@@QAE@XZ @ 0x6994FC68 (--1DesktopDataForTracelog@@QAE@XZ.c)
 *     ??$LogPersistedDesktop@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@@Z @ 0x699500C0 (--$LogPersistedDesktop@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopData.c)
 *     ??0DesktopDataForTracelog@@QAE@XZ @ 0x699503A5 (--0DesktopDataForTracelog@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall DesktopData::WriteSerializedDataToTracelog(DesktopData *this)
{
  DesktopData *v1; // edx
  struct DesktopDataForTracelog *v2; // ecx
  void *DataForTracelog; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-38h]
  const char *v7; // [esp+4h] [ebp-34h]
  int v8; // [esp+8h] [ebp-30h]
  _BYTE v9[36]; // [esp+10h] [ebp-28h] BYREF
  int v10; // [esp+34h] [ebp-4h]

  DesktopDataForTracelog::DesktopDataForTracelog((DesktopDataForTracelog *)v9);
  v10 = 0;
  DataForTracelog = (void *)DesktopData::GetDataForTracelog(v1, v2);
  v4 = DataForTracelog;
  if ( (int)DataForTracelog < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      DataForTracelog,
      v6,
      v7,
      v8);
  }
  else
  {
    DesktopIconLayoutTelemetry::LogPersistedDesktop<DesktopDataForTracelog &>((struct DesktopDataForTracelog *)v9);
    v4 = 0;
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v9);
  return v4;
}

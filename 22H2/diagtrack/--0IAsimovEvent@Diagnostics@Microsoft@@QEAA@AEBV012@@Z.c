/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800F32FC
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A1788 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800225DC (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028BF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x1800F3694 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800F37A0 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18014D788 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        const struct Microsoft::Diagnostics::IAsimovEvent *a2)
{
  char v4; // cl
  char v5; // dl
  char v6; // al
  char v7; // cl
  char v8; // al
  char v9; // cl
  char v10; // cl
  char v11; // al
  char v12; // cl
  char v13; // al
  char v14; // dl
  char v15; // cl
  char v16; // cl
  char v17; // al
  char v18; // cl

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonBuilder::JsonBuilder(
    (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 8),
    (const struct Microsoft::Diagnostics::IAsimovEvent *)((char *)a2 + 8));
  Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
    (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 32),
    (const struct Microsoft::Diagnostics::IAsimovEvent *)((char *)a2 + 32));
  *((_QWORD *)this + 32) = *((_QWORD *)a2 + 32);
  *((_WORD *)this + 132) = *((_WORD *)a2 + 132);
  *((_WORD *)this + 133) = *((_WORD *)a2 + 133);
  *((_WORD *)this + 134) = *((_WORD *)a2 + 134);
  *((_DWORD *)this + 68) = *((_DWORD *)a2 + 68);
  *((_WORD *)this + 138) = *((_WORD *)a2 + 138);
  *((_WORD *)this + 139) = *((_WORD *)a2 + 139);
  *((_BYTE *)this + 280) = *((_BYTE *)a2 + 280);
  *(_WORD *)((char *)this + 281) = *(_WORD *)((char *)a2 + 281);
  *((_QWORD *)this + 36) = *((_QWORD *)a2 + 36);
  std::wstring::wstring((__int64)this + 296, (__int64)a2 + 296);
  std::wstring::wstring((__int64)this + 328, (__int64)a2 + 328);
  std::wstring::wstring((__int64)this + 360, (__int64)a2 + 360);
  std::wstring::wstring((__int64)this + 392, (__int64)a2 + 392);
  `eh vector copy constructor iterator'(
    (char *)this + 424,
    (char *)a2 + 424,
    0x10uLL,
    5uLL,
    (void (*)(void *, void *))std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
    (char *)this + 504,
    (char *)a2 + 504);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 66,
    (_QWORD *)a2 + 66);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 68,
    (_QWORD *)a2 + 68);
  *((_QWORD *)this + 70) = *((_QWORD *)a2 + 70);
  *((_QWORD *)this + 71) = *((_QWORD *)a2 + 71);
  *((_DWORD *)this + 144) = *((_DWORD *)a2 + 144);
  *((_DWORD *)this + 145) = *((_DWORD *)a2 + 145);
  *((_DWORD *)this + 146) = *((_DWORD *)a2 + 146);
  *((_DWORD *)this + 147) = *((_DWORD *)a2 + 147);
  *((_BYTE *)this + 592) ^= (*((_BYTE *)a2 + 592) ^ *((_BYTE *)this + 592)) & 1;
  v4 = *((_BYTE *)this + 592) ^ (*((_BYTE *)a2 + 592) ^ *((_BYTE *)this + 592)) & 2;
  *((_BYTE *)this + 592) = v4;
  v5 = v4 ^ (*((_BYTE *)a2 + 592) ^ v4) & 4;
  *((_BYTE *)this + 592) = v5;
  v6 = v5 ^ (*((_BYTE *)a2 + 592) ^ v5) & 8;
  *((_BYTE *)this + 592) = v6;
  v7 = v6 ^ (*((_BYTE *)a2 + 592) ^ v6) & 0x10;
  *((_BYTE *)this + 592) = v7;
  v8 = v7 ^ (*((_BYTE *)a2 + 592) ^ v7) & 0x20;
  *((_BYTE *)this + 592) = v8;
  v9 = v8 ^ (*((_BYTE *)a2 + 592) ^ v8) & 0x40;
  *((_BYTE *)this + 592) = v9;
  *((_BYTE *)this + 592) = *((_BYTE *)a2 + 592) ^ (*((_BYTE *)a2 + 592) ^ v9) & 0x7F;
  *((_BYTE *)this + 593) ^= (*((_BYTE *)a2 + 593) ^ *((_BYTE *)this + 593)) & 1;
  v10 = *((_BYTE *)this + 593) ^ (*((_BYTE *)this + 593) ^ *((_BYTE *)a2 + 593)) & 2;
  *((_BYTE *)this + 593) = v10;
  v11 = v10 ^ (*((_BYTE *)a2 + 593) ^ v10) & 4;
  *((_BYTE *)this + 593) = v11;
  v12 = v11 ^ (*((_BYTE *)a2 + 593) ^ v11) & 8;
  *((_BYTE *)this + 593) = v12;
  v13 = v12 ^ (*((_BYTE *)a2 + 593) ^ v12) & 0x10;
  *((_BYTE *)this + 593) = v13;
  v14 = v13 ^ (*((_BYTE *)a2 + 593) ^ v13) & 0x20;
  *((_BYTE *)this + 593) = v14;
  v15 = v14 ^ (v14 ^ *((_BYTE *)a2 + 593)) & 0x40;
  *((_BYTE *)this + 593) = v15;
  *((_BYTE *)this + 593) = *((_BYTE *)a2 + 593) ^ (v15 ^ *((_BYTE *)a2 + 593)) & 0x7F;
  *((_BYTE *)this + 594) ^= (*((_BYTE *)a2 + 594) ^ *((_BYTE *)this + 594)) & 1;
  v16 = *((_BYTE *)this + 594) ^ (*((_BYTE *)a2 + 594) ^ *((_BYTE *)this + 594)) & 2;
  *((_BYTE *)this + 594) = v16;
  v17 = v16 ^ (*((_BYTE *)a2 + 594) ^ v16) & 4;
  *((_BYTE *)this + 594) = v17;
  v18 = v17 ^ (*((_BYTE *)a2 + 594) ^ v17) & 8;
  *((_BYTE *)this + 594) = v18;
  *((_BYTE *)this + 594) = v18 ^ (*((_BYTE *)a2 + 594) ^ v18) & 0x10;
  return this;
}

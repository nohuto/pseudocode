/*
 * XREFs of ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z @ 0x18016B930
 * Callers:
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x180173E00 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180019598 (-Release@CValuePtr@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x180169358 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::_CountHandlerTypes(
        CAutoPlayHandlerChooser *this,
        unsigned int *a2,
        unsigned int *a3)
{
  wchar_t **v3; // r15
  unsigned int v5; // esi
  CAutoPlayHandlerChooser *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rbx
  _DWORD *v13; // rax
  AutoPlayTile *v14; // r12
  int v15; // [rsp+30h] [rbp-28h] BYREF
  struct IAutoplayHandler *v16; // [rsp+38h] [rbp-20h] BYREF
  DirectUI::Value *v17; // [rsp+40h] [rbp-18h] BYREF
  wchar_t **v18; // [rsp+48h] [rbp-10h]
  unsigned int v21; // [rsp+B0h] [rbp+58h]
  int v22; // [rsp+B8h] [rbp+60h] BYREF

  *a2 = 0;
  v3 = off_18048C9C0;
  *a3 = 0;
  v5 = 0;
  v18 = off_18048C9C0;
  v21 = 0;
  v6 = this;
  do
  {
    v7 = StrToID(*v3);
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v6 + 29), v7);
    if ( Descendent )
    {
      v17 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v17);
      v10 = Children;
      if ( Children )
      {
        v11 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v12 = 0LL;
          do
          {
            if ( (*v10 & 0x10000000) != 0 )
              v13 = (_DWORD *)*((_QWORD *)v10 + 1);
            else
              v13 = v10 + 2;
            v14 = *(AutoPlayTile **)&v13[2 * v12];
            if ( v14 )
            {
              v16 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
              AutoPlayTile::GetHandler(v14, &v16);
              if ( v16
                && (*(int (__fastcall **)(struct IAutoplayHandler *, int *, int *, _QWORD))(*(_QWORD *)v16 + 216LL))(
                     v16,
                     &v22,
                     &v15,
                     0LL) >= 0 )
              {
                if ( v22 )
                  ++*a2;
                if ( v15 )
                  ++*a3;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            }
            ++v12;
          }
          while ( v12 < v11 );
          v5 = v21;
          v3 = v18;
          v6 = this;
        }
      }
      CValuePtr::Release(&v17);
    }
    ++v5;
    ++v3;
    v21 = v5;
    v18 = v3;
  }
  while ( v5 < 6 );
}

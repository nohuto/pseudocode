/*
 * XREFs of _lambda_db281b4827670d8f4c22f3d2e22b122e_::operator() @ 0x102E05B1
 * Callers:
 *     wil::ResultFromException__lambda_db281b4827670d8f4c22f3d2e22b122e___ @ 0x102DA7DC (wil--ResultFromException__lambda_db281b4827670d8f4c22f3d2e22b122e___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEX$$QAV?$shared_ptr@UViewInfo@NotesManager@@@1@@Z @ 0x102C9F6E (--$emplace_back@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@-$vector@V-$shared_ptr@UViewInfo@No.c)
 *     ??$_Rotate@PAV?$shared_ptr@UViewInfo@NotesManager@@@std@@HV12@@std@@YGXPAV?$shared_ptr@UViewInfo@NotesManager@@@0@00PAH0@Z @ 0x102DD24E (--$_Rotate@PAV-$shared_ptr@UViewInfo@NotesManager@@@std@@HV12@@std@@YGXPAV-$shared_ptr@UViewInfo.c)
 *     ??$make_shared@UViewInfo@NotesManager@@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YG?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102DD54E (--$make_shared@UViewInfo@NotesManager@@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windo.c)
 */

void __thiscall lambda_db281b4827670d8f4c22f3d2e22b122e_::operator()(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // esi
  RTL_SRWLOCK *v3; // edx
  PVOID Ptr; // ebx
  int *v5; // eax
  RTL_SRWLOCK *v6; // edi
  int v7; // ebx
  char *v8; // ecx
  int v9; // edx
  char *v10; // eax
  int *v11; // eax
  int v12; // [esp-4h] [ebp-2Ch]
  int v13; // [esp+10h] [ebp-18h] BYREF
  std::_Ref_count_base *v14; // [esp+14h] [ebp-14h]
  PSRWLOCK v15; // [esp+18h] [ebp-10h]
  int v16; // [esp+24h] [ebp-4h]

  v15 = *this + 50;
  v2 = v15;
  AcquireSRWLockExclusive(v15);
  v16 = 0;
  v12 = (int)this[2];
  v3 = this[1];
  if ( *((_BYTE *)this + 12) )
  {
    Ptr = (*this)[52].Ptr;
    v5 = std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
           &v13,
           v3,
           v12);
    LOBYTE(v16) = 1;
    v6 = *this;
    v7 = (signed int)((int)Ptr - (unsigned int)v6[52].Ptr) >> 3;
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::emplace_back<std::shared_ptr<NotesManager::ViewInfo>>(
      (int)&v6[52],
      v5);
    v8 = (char *)v6[53].Ptr;
    v9 = (int)(v8 - 8);
    v10 = (char *)v6[52].Ptr + 8 * v7;
    if ( v10 != v8 - 8 && (char *)v9 != v8 )
      std::_Rotate<std::shared_ptr<NotesManager::ViewInfo> *,int,std::shared_ptr<NotesManager::ViewInfo>>(
        v10,
        v9,
        v8,
        (int)v8,
        (int)v6[53].Ptr);
  }
  else
  {
    v11 = std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
            &v13,
            v3,
            v12);
    LOBYTE(v16) = 2;
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::emplace_back<std::shared_ptr<NotesManager::ViewInfo>>(
      (int)&(*this)[52],
      v11);
  }
  LOBYTE(v16) = 0;
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}

/*
 * XREFs of _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::_lambda_3516b999bf440bc1ddc6057a31bc3d0b_ @ 0x1012D053
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3516b999bf440bc1ddc6057a31bc3d0b_____lambda_3516b999bf440bc1ddc6057a31bc3d0b___ @ 0x1012CE7E (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3516b999bf440.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AB6CD (--0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z @ 0x10137BE7 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z.c)
 */

_DWORD *__thiscall lambda_3516b999bf440bc1ddc6057a31bc3d0b_::_lambda_3516b999bf440bc1ddc6057a31bc3d0b_(
        _DWORD *this,
        int a2)
{
  *this = *(_DWORD *)a2;
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 1, (_DWORD *)(a2 + 4));
  this[2] = *(_DWORD *)(a2 + 8);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(a2 + 12);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(a2 + 20);
  Microsoft::WRL::WeakRef::WeakRef(this + 7, (_DWORD *)(a2 + 28));
  Microsoft::WRL::WeakRef::WeakRef(this + 8, (_DWORD *)(a2 + 32));
  Microsoft::WRL::WeakRef::WeakRef(this + 9, (_DWORD *)(a2 + 36));
  this[10] = *(_DWORD *)(a2 + 40);
  this[12] = *(_DWORD *)(a2 + 48);
  this[13] = *(_DWORD *)(a2 + 52);
  *((_BYTE *)this + 56) = *(_BYTE *)(a2 + 56);
  return this;
}
